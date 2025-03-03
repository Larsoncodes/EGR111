#include <stdio.h> 

#define PI 3.1416

    //function to calculate wheel circumference in mm use diameter adn width 
    double get_circumference(int wheel_diameter, int tire_width) {
    
    return (wheel_diameter + (2 * tire_width)) * PI;
    }

    //function to calcualte speed in km/h use circumference, gear ratio, and RPM speed_mm
    double get_speed(double circumference, double gear_ratio, int rpm){
    double speed_mm_min = circumference * gear_ratio * rpm;
    double speed_km_h = (speed_mm_min / 1000000.0) * 60.0; // Convert mm/min to km/h
    return speed_km_h;
    }

int main() {
    int wheel_diameter, tire_width, chainring_teeth, gear_teeth, rpm;
    double circumference, gear_ratio, speed_mm_min, speed_km_hour, speed ;

    // Print welcome and instruction messages for the user (see the solution video for example messaging).
    printf("Welcome to the bike speed calc. \nBicycle Gear Ratio, Cadence, and Speed Calculator\n"); 
    printf("calculate you rbike speed in km per hour by entering dimesions, gear ratio, along\nwith your pedal cadence as revoltions per minute\n\n");


    // start prompting user for circomfrence 
    printf("Enter your rim diameter in mm here: "); // prompt for dieamater 
    scanf("%d", &wheel_diameter); // scan for diamater

    printf("\nEnter your tire width here in mm: "); // scan for mm width
    scanf("%d", &tire_width);

    circumference =  get_circumference (wheel_diameter, tire_width);
    //printf("        Your wheel circumference is %f mm.", circumference); // print current circimference calc before prmoting next step
    
    
    // promt useer for speed calc 
    printf("\nEnter the amount of teeth on the chainring: ");   // Prompt the user for the number of teeth on the chainring.
    scanf("%i", &chainring_teeth);

    printf("\nEnter the number of teeth on your selected gear: ");    //Prompt the user for the number of teeth on the selected gear.
    scanf("%i",&gear_teeth);

    printf("\nHow fast do you pedal? Enter your cadence in rpm: ");
    scanf("%d",&rpm);

    //caclulate speed  (gear ratio = chainring teeth / gear teeth).
    gear_ratio = (double)chainring_teeth / gear_teeth; // calculate input before prossesing 
    speed = get_speed(circumference, gear_ratio,rpm);

    // end program 
    printf("your calculated bike speed in km/h is %f", speed);

    return 0;
}
