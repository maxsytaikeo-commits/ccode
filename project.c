#include <stdio.h>

int main() {
    int menu, unit;
    float seafood = 0, chicken = 0, beef = 0, drinks = 0;
    float cost1, cost2, cost3, cost4;
    float Tax, Total, all, bath, yuan, dollar;
    float seafoodTax = 0, chickenTax = 0, beefTax = 0, drinksTax = 0;
    int again; char mode;again;

    printf("\n\tWELCOME TO OUR RESTAURANT\n");
    printf("\n\t    Types Of Menu          \n");
    printf("\n\t      1. Seafood         \n");
    printf("\t      2. Chicken         \n");
    printf("\t      3. Beef            \n");
    printf("\t      4. Drinks          \n");  

    do {
        printf("\n  What type of menu do you want?\n \t\t1-4: ");
        scanf("%d", &menu);

        switch (menu) {
            case 1:
                printf("\n\t*** SEAFOOD MENU ****\n\n");
                printf("\t1. Seafood Dish1 30.000 kip\n"); cost1 = 30;
                printf("\t2. Seafood Dish2 35.000 kip\n"); cost2 = 35;
                printf("\t3. Seafood Dish3 40.000 kip\n"); cost3 = 40;
                printf("\t4. Seafood Dish4 45.000 kip\n\n"); cost4 = 45;

                printf("Seafood Dish1: "); scanf("%d", &unit); seafood += cost1 * unit;
                printf("Seafood Dish2: "); scanf("%d", &unit); seafood += cost2 * unit;
                printf("Seafood Dish3: "); scanf("%d", &unit); seafood += cost3 * unit;
                printf("Seafood Dish4: "); scanf("%d", &unit); seafood += cost4 * unit;

                seafoodTax = seafood * 0.10;
                printf("\n\tTotal for seafood: %.3f kip\n", seafood);
                printf("\tTax: %.3f kip\n", seafoodTax);
                printf("\tTotal: %.3f kip\n\n", seafood + seafoodTax);
                break;

            case 2:
                printf("\n\t*** CHICKEN MENU ****\n\n");
                printf("\t1. Chicken Dish1 45.000 kip\n"); cost1 = 45;
                printf("\t2. Chicken Dish2 55.000 kip\n"); cost2 = 55;
                printf("\t3. Chicken Dish3 65.000 kip\n"); cost3 = 65;
                printf("\t4. Chicken Dish4 75.000 kip\n\n"); cost4 = 75;

                printf("How many Chicken Dish1: "); scanf("%d", &unit); chicken += cost1 * unit;
                printf("How many Chicken Dish2: "); scanf("%d", &unit); chicken += cost2 * unit;
                printf("How many Chicken Dish3: "); scanf("%d", &unit); chicken += cost3 * unit;
                printf("How many Chicken Dish4: "); scanf("%d", &unit); chicken += cost4 * unit;

                chickenTax = chicken * 0.10;
                printf("\n\tTotal for chicken: %.3f kip\n", chicken);
                printf("\tTax: %.3f kip\n", chickenTax);
                printf("\tTotal: %.3f kip\n\n", chicken + chickenTax);
                break;

            case 3:
                printf("\n\t*** BEEF MENU ****\n\n");
                printf("\t1. Beef Dish1 60.000 kip\n"); cost1 = 60;
                printf("\t2. Beef Dish2 70.000 kip\n"); cost2 = 70;
                printf("\t3. Beef Dish3 80.000 kip\n"); cost3 = 80;
                printf("\t4. Beef Dish4 90.000 kip\n\n"); cost4 = 90;

                printf("How many Beef Dish1: "); scanf("%d", &unit); beef += cost1 * unit;
                printf("How many Beef Dish2: "); scanf("%d", &unit); beef += cost2 * unit;
                printf("How many Beef Dish3: "); scanf("%d", &unit); beef += cost3 * unit;
                printf("How many Beef Dish4: "); scanf("%d", &unit); beef += cost4 * unit;

                beefTax = beef * 0.10;
                printf("\n\tTotal for beef: %.3f kip\n", beef);
                printf("\tTax: %.3f kip\n", beefTax);
                printf("\tTotal: %.3f kip\n\n", beef + beefTax);
                break;

            case 4:
                printf("\n\t*** DRINKS MENU ****\n\n");
                printf("\t1. Drink1 10.000 kip\n"); cost1 = 10;
                printf("\t2. Drink2 15.000 kip\n"); cost2 = 15;
                printf("\t3. Drink3 20.000 kip\n"); cost3 = 20;
                printf("\t4. Drink4 25.000 kip\n\n"); cost4 = 25;

                printf("How many Drink1: "); scanf("%d", &unit); drinks += cost1 * unit;
                printf("How many Drink2: "); scanf("%d", &unit); drinks += cost2 * unit;
                printf("How many Drink3: "); scanf("%d", &unit); drinks += cost3 * unit;
                printf("How many Drink4: "); scanf("%d", &unit); drinks += cost4 * unit;

                drinksTax = drinks * 0.10;
                printf("\n\tTotal for drinks: %.3f kip\n", drinks);
                printf("\tTax: %.3f kip\n", drinksTax);
                printf("\tTotal: %.3f kip\n\n", drinks + drinksTax);
                break;
        }

        printf("Do you want to order from the next menu? If yes, type 1. If no, type 0: ");
        scanf("%d", &again);
       } while (again==1);

    printf("**************\n");
    printf("\t*BILL*\n");

    Total = seafood + chicken + beef + drinks;
    Tax = seafoodTax + chickenTax + beefTax + drinksTax;
    all = Total + Tax;

    printf("\tTotal : %.3f kip\n", Total);
    printf("\tTax : %.3f kip\n", Tax);
    printf("\tTotal with Tax: %.3f kip\n", all);
    printf("**************\n\n");

    bath = all / 0.75;
    printf("bath = %.2f฿\n", bath);
    yuan = all / 3.5;
    printf("yuan = %.2f¥\n", yuan);
    dollar = all / 25;
    printf("dollar = %.2f$\n", dollar);

    return 0;
}
