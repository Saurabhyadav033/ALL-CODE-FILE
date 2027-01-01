#include <stdio.h>
#include <conio.h>
int main() {
    int country;

    printf("Enter the number of the country:n");
    printf("1. India\n");
    printf("2. United States\n");
    printf("3. Germany\n");
    printf("4. France\n");
    printf("5. Uk\n");  
	printf("6. Dubai\n");
	printf("7. Pakistan\n");
    scanf("%d", &country);

    switch(country) {
        case 1:
            printf("Capital: New Delhi\n");
            printf("Currency: Indian Rupee (INR)\n");
            printf("Language: Hindi, English\n");
            printf("Religion: Hinduism, Islam, Christianity, Sikhism, Buddhism, Jainism\n");
            break;
        case 2:
            printf("Capital: Washington D.C.\n");
            printf("Currency: United States Dollar (USD)\n");
            printf("Language: English\n");
            printf("Religion: Christianity\n");
            break;
        case 3:
            printf("Capital: Berlin\n");
            printf("Currency: Euro (EUR)\n");
            printf("Language: German\n");
            printf("Religion: Christianity, Islam\n");
            break;
        case 4:
            printf("Capital: Paris\n");
            printf("Currency: Euro (EUR)\n");
            printf("Language: French\n");
            printf("Religion: Christianity\n");
            break;
            case 5:
            printf("Capital: London \n");
            printf("Currency: Pound\n");
            printf("Language: English\n");
            printf("Religion: Christianity\n");
            break;
            case 6:
            printf("Capital: Abu Dabhi\n");
            printf("Currency: Dhiram\n");
            printf("Language: Arabic\n");
            printf("Religion: Muslim\n");
            break;
            case 7:
            printf("Capital: Islamabad\n");
            printf("Currency: Pakistani Rupee\n");
            printf("Language: Urdu\n");  printf("4. France\n");
            break;
            printf("Invalid country number\n");
    }

    return 0;
}
