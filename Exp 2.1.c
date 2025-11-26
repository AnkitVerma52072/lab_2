/*Experiment 2:Operators
1.WAP a C program to calculate the area and paremiter of a ractangle based on its length and width.*/
# include <stdio.h>
int main()
{
	float l,w,a,p;
	printf("Name -Ankit Verma\nSAP ID - 590025072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n"); 

	printf("Enter the length of the ractangle");
	scanf("%f",&l);
	printf("Enter the width of the ractangle");
	scanf("%f",&w);
	a=l*w;
	p=2*(l+w);
	printf("Area of a recatangle = %.2f",a);
	printf("Paremiter of a recatangle = %.2f",p);
	return 0;
}