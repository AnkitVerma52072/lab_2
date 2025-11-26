/*2.WAP a C program to Convert temperature from Celcius to Fahrenheit.*/
# include <stdio.h>
int main()
 {
    float celsius, fahrenheit;
   printf("Name -Ankit Verma\nSAP ID - 590025072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n"); 


    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);
    
    fahrenheit = (celsius * 9/5) + 32;
    
    printf("Fahrenheit = %.0f", fahrenheit);
    
    return 0;
}
