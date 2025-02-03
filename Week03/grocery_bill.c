// Define constants
#define TAX_RATE 0.06
#define APPLE_PRICE 1.50
#define BREAD_PRICE 2.00
#define MILK_PRICE 3.25

int main() {
    float numapple, numbread, nummilk, numtotal;
    float calcapple, calcbread, calcmilk, calctax;

    // Get user input
    printf("Enter the quantity of apples: ");
    scanf("%f", &numapple);

    printf("Enter the quantity of bread: ");
    scanf("%f", &numbread);

    printf("Enter the quantity of milk: ");
    scanf("%f", &nummilk);

    // Perform calculations
    calcapple = numapple * APPLE_PRICE;
    calcbread = numbread * BREAD_PRICE;
    calcmilk = nummilk * MILK_PRICE;
    numtotal = calcapple + calcbread + calcmilk;
    calctax = numtotal * TAX_RATE;
    numtotal += calctax; // Add tax to total cost

    // Display the bill breakdown
    printf("\nGrocery Bill Breakdown:\n");
    printf("Apples: $%.2f\n", calcapple);
    printf("Bread: $%.2f\n", calcbread);
    printf("Milk: $%.2f\n", calcmilk);
    printf("Sales Tax (6%%): $%.2f\n", calctax);
    printf("Total Cost: $%.2f\n", numtotal);

    return 0;
}