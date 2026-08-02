#include<stdio.h>
#include<limits.h>
int main(){
    int i,j,cycle,count=0,maxcount=0;
    scanf("%d",&i);
    scanf("%d",&j);
    int min=i<j?i:j;
    int max=i>j?i:j;
    for(int k=min;k<=max;k++){
        cycle=k;
        while(cycle!=1){
        if(cycle%2==0){
            cycle=cycle/2;
            count+=1;
        }else if(cycle%2!=0){
            cycle=3*cycle+1;
            count+=1;
    }
   
        }  
        if(cycle==1){
            count+=1;
        }
        if(count>maxcount){
            maxcount=count;
        }
        count=0;
    }
   
    printf("%d %d %d",i,j,maxcount);
    return 0;
}
