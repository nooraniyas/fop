#include<stdio.h>
int add(int,int,int);
float average(int,int,int);
int main()
{
	int x,y,z,s;
	float a;
	x=6;
	y=4;
	z=2;
	s=add(x,y,z);
	a=average(x,y,z);
	printf("\n%d +%d + %d=%d",x,y,z,s);
	printf("\naverage= %.2f",a);
        return 0;
}
int add(int p,int q,int r)
{
	return p+q+r;
}
float average(int p,int q,int r)
{
	return(p+q+r)/3;
}
	
	
