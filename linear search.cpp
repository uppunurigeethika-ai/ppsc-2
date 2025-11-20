/* write a c program to check the given element is there list or not using linear search */
#include<stdio.h>
int main() 
{
	int a[10],i,target,found=0,n;
	printf("\n enter the size of the array");
	scanf("%d",&n);
	printf("\n enter the elements");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	printf("\n enter the target element");
	scanf("%d",&target);
	
	for(i=0;i<n;i++)
	{
		found=1;
		break;
			}
			if(found==1)
			printf("element is found");
			else
			printf("element is not found");
}
