// Solar Panel Calculator - Version 3.0
// Refactors V1 solution to use functions
// main() function is provided. You create others as defined in main.
// Name: Jaron Larson 
// Date: feb 23
#include <stdio.h>
#include <ctype.h>  //research toupper()

const char BUILD_TYPE_RESIDENTIAL = 'R';
const char BUILD_TYPE_COMMERCIAL = 'C';
const int SIDEWALL_MIN = 30;    //feet
const int SIDEWALL_MAX = 120;   //feet
const int ENDWALL_MIN = 20;     //feet
const int ENDWALL_MAX = 60;     //feet

// TODO declare your functions here.
// Tell the compiler that each is a valid thing and specify its signature
double get_sidewall() {
    double sidewall;
    int valid_input;
    do {
        printf("Enter sidewall length (%d - %d feet): ", SIDEWALL_MIN, SIDEWALL_MAX);
        valid_input = scanf("%lf", &sidewall);
        
        if (valid_input != 1 || sidewall < SIDEWALL_MIN || sidewall > SIDEWALL_MAX) {
            printf("Invalid input. Please enter a value between %d and %d.\n", SIDEWALL_MIN, SIDEWALL_MAX);
            while(getchar() != '\n'); // Clear input buffer
        }
    } while (valid_input != 1 || sidewall < SIDEWALL_MIN || sidewall > SIDEWALL_MAX);
    
    return sidewall;
}

double get_endwall() {
    double endwall;
    int valid_input;
    do {
        printf("Enter endwall length (%d - %d feet): ", ENDWALL_MIN, ENDWALL_MAX);
        valid_input = scanf("%lf", &endwall);
        
        if (valid_input != 1 || endwall < ENDWALL_MIN || endwall > ENDWALL_MAX) {
            printf("Invalid input. Please enter a value between %d and %d.\n", ENDWALL_MIN, ENDWALL_MAX);
            while(getchar() != '\n'); // Clear input buffer
        }
    } while (valid_input != 1 || endwall < ENDWALL_MIN || endwall > ENDWALL_MAX);
    
    return endwall;
}

char get_build_type() {
    char build_type;
    do {
        printf("Enter building type (R for Residential, C for Commercial): ");
        scanf(" %c", &build_type); // The space before %c prevents issues with previous newline characters
        build_type = toupper(build_type);
        if (build_type != BUILD_TYPE_RESIDENTIAL && build_type != BUILD_TYPE_COMMERCIAL) {
            printf("Invalid input. Please enter 'R' or 'C'.\n");
        }
    } while (build_type != BUILD_TYPE_RESIDENTIAL && build_type != BUILD_TYPE_COMMERCIAL);

    return build_type;
}

int get_panel_count(double sidewall, double half_endwall, int panel_width, int panel_height) {
    double panel_width_ft = panel_width / 12.0;
    double panel_height_ft = panel_height / 12.0;
    int count_side = (int)(sidewall / panel_width_ft);
    int count_end = (int)(half_endwall / panel_height_ft);
    return count_side * count_end; 
}

void display_output(int panel_count, double total_weight, double load) {
    printf("\n--- Solar Panel Calculation Results ---\n");
    printf("Total Panels: %d\n", panel_count);
    printf("Total Weight: %.2f pounds\n", total_weight);
    printf("Load per square foot: %.2f pounds/sq ft\n", load);
}

void main(void)
{
    // Main function is provided. 
    // **No edits here.** The code is functional if you declare and define required functions.
    const int PANEL_WIDTH = 39;         // inches
    const int PANEL_HEIGHT_RES = 65;    // inches
    const int PANEL_HEIGHT_COM = 78;    // inches
    const int PANEL_WEIGHT_RES = 42;    // pounds
    const int PANEL_WEIGHT_COM = 50;    // pounds
    
    double sidewall, endwall;
    int panel_height, panel_weight;
    char build_type;
    int panel_count_vert, panel_count_hor, panel_count;

    printf("Solar Panel Calculator\n");
    printf("\n");

    sidewall = get_sidewall(); //valid user input using min and max
    endwall = get_endwall();  //valid user input using min and max
    
    build_type = get_build_type();
    panel_height = (build_type == BUILD_TYPE_COMMERCIAL)?PANEL_HEIGHT_COM:PANEL_HEIGHT_RES;
    panel_weight = (build_type == BUILD_TYPE_COMMERCIAL)?PANEL_WEIGHT_COM:PANEL_WEIGHT_RES; 
    
    panel_count_vert = get_panel_count(sidewall, endwall/2, PANEL_WIDTH, panel_height);
    panel_count_hor = get_panel_count(sidewall, endwall/2, panel_height, PANEL_WIDTH);

    panel_count = (panel_count_vert>=panel_count_hor)?panel_count_vert:panel_count_hor;
    double total_weight = 1.05 * panel_count * panel_weight;   // add 5% for mounting hardware
    double load = total_weight/(sidewall * endwall / 2 );
    
    display_output(panel_count, total_weight, load);
}

// TODO define your functions here.
