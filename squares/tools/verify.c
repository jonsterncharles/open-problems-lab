// own checker: separating-axis gaps in quad precision from the decimal strings
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <quadmath.h>
#include <math.h>
typedef __float128 Q;
static Q X[1001],Y[1001],C[1001],S[1001];
static double xd[1001],yd[1001];
int main(int a,char**v){
  FILE*f=fopen(v[1],"r");char l[512];fgets(l,512,f);
  static int cnt=0;int cur=0;double tot=0;int bad=0;Q worst=1;int wn=0;
  FILE*o=fopen(v[2],"w");fprintf(o,"n,L,score,min_gap,status\n");
  int seen[1002]={0};
  for(;;){
    char*r=fgets(l,512,f);int n=0,k=0;char sx[128],sy[128],st[128];
    if(r){int id;if(sscanf(l,"%d,%d,%d,%127[^,],%127[^,],%127[^,\r\n]",&id,&n,&k,sx,sy,st)!=6){printf("parse fail %s",l);return 1;}}
    if(!r||n!=cur){
      if(cur){
        Q ax=1e9Q,bx=-1e9Q,ay=1e9Q,by=-1e9Q,mg=1e9Q;
        for(int i=0;i<cnt;i++){Q h=(fabsq(C[i])+fabsq(S[i]))/2;
          if(X[i]-h<ax)ax=X[i]-h;if(X[i]+h>bx)bx=X[i]+h;if(Y[i]-h<ay)ay=Y[i]-h;if(Y[i]+h>by)by=Y[i]+h;}
        for(int i=0;i<cnt;i++)for(int j=0;j<i;j++){double dx=xd[i]-xd[j],dy=yd[i]-yd[j];if(dx*dx+dy*dy>2.01)continue;
          Q DX=X[i]-X[j],DY=Y[i]-Y[j];Q c=C[i]*C[j]+S[i]*S[j],s=S[i]*C[j]-C[i]*S[j];Q h=0.5Q+(fabsq(c)+fabsq(s))/2;
          Q g=-9;Q t;
          t=fabsq(DX*C[i]+DY*S[i])-h;if(t>g)g=t;t=fabsq(-DX*S[i]+DY*C[i])-h;if(t>g)g=t;
          t=fabsq(DX*C[j]+DY*S[j])-h;if(t>g)g=t;t=fabsq(-DX*S[j]+DY*C[j])-h;if(t>g)g=t;
          if(g<mg)mg=g;}
        Q L=bx-ax>by-ay?bx-ax:by-ay;int ok=(cnt==cur)&&(cur==1||mg>=0);
        double sc=ok?(double)(L/sqrtq((Q)cur)-1):ceil(sqrt(cur))/sqrt(cur)-1;tot+=sc;if(!ok)bad++;
        if(cur>1&&mg<worst){worst=mg;wn=cur;}
        seen[cur]=1;fprintf(o,"%d,%.18f,%.15f,%.3e,%s\n",cur,(double)L,sc,(double)mg,ok?"ok":"BAD");
      }
      cnt=0;cur=n;if(!r)break;
    }
    double dx=strtod(sx,0),dy=strtod(sy,0),dt=strtod(st,0); // same float64 rounding Kaggle applies
    Q t=dt;X[cnt]=dx;Y[cnt]=dy;C[cnt]=cosq(t);S[cnt]=sinq(t);xd[cnt]=dx;yd[cnt]=dy;cnt++;
  }
  int miss=0;for(int i=1;i<=1000;i++)if(!seen[i]){miss++;tot+=ceil(sqrt(i))/sqrt(i)-1;}
  printf("total %.10f  bad %d  missing %d  smallest gap %.3e at n=%d\n",tot,bad,miss,(double)worst,wn);
}
