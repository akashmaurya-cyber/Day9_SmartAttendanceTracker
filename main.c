#include<stdio.h>
int main(){
int n,i,e=0,ne=0,p;
float per,s=0;
printf("enter total students:");
scanf("%d",&n);
for(i=1;i<=n;i++){
printf("enter attendance for student %d (out of 30):",i);
scanf("%d",&p);
per=(p/30.0)*100;
printf("student %d: %.2f%% - ",i,per);
if(per>=75){
printf("eligible\n");
e++;
}
else{
printf("not eligible\n");
ne++;
}
s+=per;
}
printf("class summary:\n");
printf("total students: %d\n",n);
printf("eligible students: %d\n",e);
printf("not eligible: %d\n",ne);
printf("average attendance: %.2f%%\n",s/n);
return 0;
}
