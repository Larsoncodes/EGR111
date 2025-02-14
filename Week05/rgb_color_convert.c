// RBG Color Converter
// Lily and Jaron
// 2/12/25

#include <stdio.h>

int main()
{
    // Variables
    char rgb_delimiter;
    int r, g, b, percentage_r, percentage_g, percentage_b, c, m, y, k, w;
    float decimal_r, decimal_g, decimal_b;
    

    // User input 
    printf("Enter a color in hexadecimal format (EX): #FF0022 ");
    scanf("%c%02x%02x%02x", &rgb_delimiter, &r, &g, &b);
   
   // Arithmetic
    decimal_r = r / 255;
    decimal_g = g / 255;
    decimal_b = b / 255;

    // Percentage (print with %)
    percentage_r = decimal_r * 100;
    percentage_g = decimal_g * 100;
    percentage_b = decimal_b * 100;

    // CMYK 
    //

    // create K
    if (decimal_b > decimal_r && decimal_b > decimal_g) // B is max
    {
        
        w = decimal_b;
    }
    else if (decimal_r > decimal_g && decimal_r > decimal_b) // R is max
    {
        
        w = decimal_r;
    }
    else  // G is max
    {
    
        w = decimal_g;
    }
    // create cmyk
    c = (w - decimal_r) / w;
    m = (w - decimal_g) / w;
    y = (w - decimal_b) / w;
    k = 1 - w;

// interpit color 

if (r == 255 && g == 0 && b == 0) {
        printf("Color Red");
    } else if (r == 0 && g == 255 && b == 0) {
        printf("Color Green");
    } else if (r == 0 && g == 0 && b == 255) {
        printf("Color Blue");
    } else if (r == 255 && g == 255 && b == 255) {
        printf("Color White");
    } else if (r == 0 && g == 0 && b == 0) {
        printf("Color Black");
    } else if (r == 255 && g == 255 && b == 0) {
        printf("Color Yellow");
    } else if (r == 255 && g == 0 && b == 255) {
        printf("Color Magenta");
    } else if (r == 0 && g == 255 && b == 255) {
        printf("Color Cyan");
    } else {
        printf("Unknown Color");
    }



    printf("\nHexadecimal Value: %c%i%i%i\n", rgb_delimiter, r, g, b);
    printf("RGB Arithmetic, R:%i, G:%i, B:%i\n", decimal_r,decimal_g,decimal_b);
    printf("RGB Percentage, R:%i, G:%i, B:%i\n", percentage_r, percentage_g, percentage_b);
    printf("RGB Value 8-Bit: (%i, %i, %i)\n",  r, g, b);
    printf("(C, M, Y, K) Values, (%i, %i, %i, %i)",c,m,y,k);

// print("RGB Value: 0xFF0000 (16711680) // user input 
// RGB Arithmetic: (1.0, 0.0, 0.0)" // r, g, and b / 255
// RGB Percentage: (100%, 0%, 0%) // Above number *100 with an added %
// RGB 8-bit: (255, 0, 0) // RGB Arithmetic * 255 (for each r,g,b)
// (C,M,Y,K): (0,1,1,0) // IDK what this is 
// Color Name: Red somehow interpet color name" )

    return 0;
}