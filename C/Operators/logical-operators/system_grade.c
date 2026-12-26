#include<stdio.h>
int main(){
	int h,m,e,total;
	float avg;
	printf("Enter the marks of Hindi\n");
	scanf("%d",&h);
	printf("Enter the marks of Maths\n");
	scanf("%d",&m);
	printf("Enter the marks of English\n");
	scanf("%d",&e);
	avg = total/3;
	printf("Total =%d\n AVG=%f\n", total, avg);
	
	if(avg>=75){
		printf("A+");
	} else if(avg >= 60){
		printf("A");
	}else if(avg >= 45 ){
		printf("B");
	} else if(avg >= 30 ){
		printf("c");
	} else{
		printf("Fail");
	}
}
