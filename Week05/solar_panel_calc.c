#include <stdio.h>
// Jaron 
// Solar_panel_calc 
// created feb 13 2025

//Program constants
  const double PANEL_WIDTH = 39.0;            //Average width of a solar panel in inches
  const double PANEL_HEIGHT_RES = 65.0;       //Average height of a residential solar panel in inches
                                //const double PANEL_HEIGHT_COM        //Average height of a commercial solar panel in inches
  const double PANEL_WEIGHT_RES = 42.0;       //Typical weight for a residential solar panel in pounds
                                  //const double PANEL_WEIGHT_COM        //Typical weight for a commercial solar panel in pounds


int main() {
// Variabels 
  double sidewall, endwall;
  int panel_cnt_vert_orientV, panel_cnt_hor_orientV;
  int panel_cnt_vert_orientH, panel_cnt_hor_orientH;
  int panel_cnt_total_orientV, panel_cnt_total_orientH, panel_cnt_total;
  double panel_weight_total, weight_per_sq_ft;

//print optional title 
  printf("Solar Panel Calculator\n");

// ask user for dimensions 
  printf("Enter the length of the sidewall in ft: ");
  scanf("%lf", &sidewall);
  printf("\nEnter the legnth of the endwall in ft: ");
  scanf("%lf", &endwall);

// convert calculations 
  double roof_lenth = sidewall * 12;
  double roof_width = endwall * 12;

// calc count orientV
  panel_cnt_vert_orientV= (int)(roof_lenth / PANEL_HEIGHT_RES);
  panel_cnt_hor_orientV = (int)(roof_width / PANEL_WIDTH);
  panel_cnt_total_orientV = panel_cnt_vert_orientV * panel_cnt_hor_orientV;

// calc count orientH 
  panel_cnt_vert_orientH= (int)(roof_lenth / PANEL_HEIGHT_RES);
  panel_cnt_hor_orientH = (int)(roof_width / PANEL_WIDTH);
  panel_cnt_total_orientH = panel_cnt_vert_orientV * panel_cnt_hor_orientV;

// IF H or V 

  if (panel_cnt_total_orientV > panel_cnt_total_orientH) 
    {
      panel_cnt_total = panel_cnt_total_orientV;
    } else { 
      panel_cnt_total = panel_cnt_total_orientH;
    }

// Calculate total weight (add 5% for hardware)
    panel_weight_total = panel_cnt_total * PANEL_WEIGHT_RES * 1.05;

// Calculate weight per square foot
    double roof_area_sq_ft = (roof_lenth * roof_width) / 144;  // Convert square inches to square feet
    weight_per_sq_ft = panel_weight_total / roof_area_sq_ft;

// Display results
    printf("\nInstallation Results:\n");
    printf("Total number of panels: %d\n", panel_cnt_total);
    printf("Total weight of installation: %.1lf lbs\n", panel_weight_total);
    printf("Roof load: %.1lf lbs per square foot\n", weight_per_sq_ft);


return 0;  }
