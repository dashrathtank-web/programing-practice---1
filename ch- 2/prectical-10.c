#include<stdio.h>

int main()
{
	int qua,prize,totalAmo,dis;
	float finalAmo,disAmo;
	
	printf("Enter quantity of good = ");
	scanf("%d",&qua);
	
	printf("Enter prize of good = ");
	scanf("%d",&prize);
	
	totalAmo = qua * prize;
	printf("\nTotal Amount = %d",totalAmo);
	
	printf("\ndiscount in parcentage = ");
	scanf("%d",&dis);
	
	disAmo = totalAmo * dis / 100;
	
	finalAmo = totalAmo - disAmo;
	printf("\nFinel amount = %.2f",finalAmo);
	return 0;
}
