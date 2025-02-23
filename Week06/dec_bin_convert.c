int max_of_three(int a, int b, int c);

int main() 
{
    // First function call - Negative numbers
    int max1 = max_of_three(-99, -50, -1);
    printf("Maximum of (-99, -50, -1): %d\n", max1);

    // Second function call - Character values
    char max2 = max_of_three('z', 'Z', '~');  // Using ASCII values
    printf("Maximum of ('z', 'Z', '~'): %c (ASCII: %d)\n", max2, max2);

    // Third function call - Random numbers
    srand(time(0));  // Seed the random number generator
    int rand1 = rand() % 100;  // Random number between 0-99
    int rand2 = rand() % 100;
    int rand3 = rand() % 100;

    int max3 = max_of_three(rand1, rand2, rand3);
    printf("Random numbers: %d, %d, %d\n", rand1, rand2, rand3);
    printf("Maximum of three random numbers: %d\n", max3);

    return 0;
}

// Function definition - returns the max of three numbers
int max_of_three(int a, int b, int c) 
{
    int max = a;  // Assume a is the largest

    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }

    return max;
}