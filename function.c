#include <stdio.h>
float function1 (float result1, float result2)
{
	float sum;
	sum=result1+result2;
	return sum;
}
float function2 (float result1, float result2)
{
	float subtraction;
	subtraction=result1-result2;
	return subtraction;
}
float function3 (float result1, float result2)
{
	float multiple;
	multiple=result1*result2;
	return multiple;
}
float function4 (float result1, float result2)
{
	float division;
	division=result1/result2;
	return division;
}
float function5 (int x, int z)
{
	float sade1;
	int a;
	for(a=2; a<=x && a<=z; a++)
	{
		if (x%a==0 && z%a==0)
		{
			
			x=x/a;
			z=z/a;	
		}	
	}
	sade1=(float)x/z;
	return sade1;
}
int main (void)
{	
	int x,y,z=1,t=1;
	float result1,result2,sum,subtraction,multiple,division,sade1;
	while (z!=0 && t!=0)
	{
		printf("enter two numerator: ");
		scanf("%d %d",&x,&y);
		printf("enter two denominator: ");
		scanf("%d %d",&z,&t);
		result1=(float)x/z;
		result2=(float)y/t;
		sum=function1 (result1,result2);
		subtraction=function2 (result1,result2);
		multiple=function3 (result1,result2);
		division=function4 (result1,result2);
		sade1=function5 (x,z);
		printf("sum=%f  subtraction=%f  multible=%f  division=%f  sade1=%f\n",sum,subtraction,multiple,division,sade1);
	}
}
