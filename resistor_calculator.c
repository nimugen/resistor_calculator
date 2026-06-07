#include <stdio.h>
#include <string.h>


typedef struct {

  const char *color;
  int digit;
  double multiplier;
  float tolerance;

} rColor;

typedef struct {

  char band1[20];
  char band2[20];
  char band3[20];
  char multiplier[20];
  char tolerance[20];

} color_in;

typedef struct {
  
  int val1;
  int val2;
  int val3;
  int val_multiplier;
  float val_tolerance;

} value;

color_in color;
value val;

const rColor color_table[] = {
  // Color    Digit     Multiplier      Tolerance
  {"Black",   0,        1,              0.0},
  {"Brown",   1,        10,             0.01},
  {"Red",     2,        100,            0.02},
  {"Orange",  3,        1000,           0.0005},
  {"Yellow",  4,        10000,          0.0002},
  {"Green",   5,        100000,         0.005},
  {"Blue",    6,        1000000,        0.0025},
  {"Violet",  7,        10000000,       0.01},
  {"Grey",    8,        100000000,      0.001},
  {"White",   9,        1000000000,     0.0},
  {"Gold",    -1,       0.1,            0.05},
  {"Silver",  -1,       0.01,           0.1}
};

void four_band(void){
  
  printf("Insert first band color: ");
  scanf(" %s", color.band1);
    
  printf("Insert second band color: ");
  scanf(" %s", color.band2);

  printf("Insert third band color (multiplier): ");
  scanf(" %s", color.multiplier);
    
  printf("Insert fourth band color (tolerance): ");
  scanf(" %s", color.tolerance);
    
}

void five_band(void){

  printf("Insert first band color: ");
  scanf("%s", color.band1);
    
  printf("Insert second band color: ");
  scanf("%s", color.band2);
  
  printf("Insert third band color: ");
  scanf("%s", color.band3);

  printf("Insert fourth band color (multiplier): ");
  scanf("%s", color.multiplier);
    
  printf("Insert fifth band color (tolerance): ");
  scanf("%s", color.tolerance);

}



int main(void){


  printf("Resistor Calculator\n\n");
  printf("DO NOT input other color than the following:\n");
  printf("%s\n", color.band3);

  int len = sizeof(color_table) / sizeof(color_table[0]);
  
  for (int i = 0; i < len; i++){
    printf("-%s\n", color_table[i].color);
  }

  int band_amount = 0;
  int rValue;


  while (!(band_amount == 4 || band_amount == 5)){
    printf("Insert band amount (4 or 5): ");
    scanf("%d", &band_amount);
  }

  //while (getchar() != '\n');

  if (band_amount == 4){

    four_band();


    for (int i = 0; i < len; i++){
      if (strcasecmp(color.band1, color_table[i].color) == 0){
        val.val1 = color_table[i].digit;
        break;
      } else {
        val.val1 = -3;
      }
    }

    for (int i = 0; i < len; i++){
      if (strcasecmp(color.band2, color_table[i].color) == 0){
        val.val2 = color_table[i].digit;
        break;
      } else {
        val.val2 = -3;
      }
    }

    for (int i = 0; i < len; i++){
      if (strcasecmp(color.multiplier, color_table[i].color) == 0){
        val.val_multiplier = color_table[i].multiplier;
        break;
      } else {
        val.val_multiplier = -3;
      }
    }

    for (int i = 0; i < len; i++){
      if (strcasecmp(color.tolerance, color_table[i].color) == 0){
        val.val_tolerance = color_table[i].tolerance;
        break;
      } else {
        val.val_tolerance = -3;
      }
    }

    if (val.val1 == -1 || val.val2 == -1){
      
      printf("Gold and Silver are invalid colors for first and second band color, retry\n");
    
    } else if(val.val1 == -3 || val.val2 == -3 || val.val_multiplier == -3 || val.val_tolerance == -3){
      
      printf("There exist invalid color(s) in your input, retry\n");

    } else {
 
      rValue = (val.val1 * 10 + val.val2) * val.val_multiplier;
      printf("Resistor Value: %d Ohm  ±%.2f%\n", rValue, val.val_tolerance*100);

    }



  } else {

    five_band();
    
    for (int i = 0; i < len; i++){
      if (strcasecmp(color.band1, color_table[i].color) == 0){
        val.val1 = color_table[i].digit;
        break;
      } else {
        val.val1 = -3;
      }
    }

    for (int i = 0; i < len; i++){
      if (strcasecmp(color.band2, color_table[i].color) == 0){
        val.val2 = color_table[i].digit;
        break;
      } else {
        val.val2 = -3;
      }
    }

    for (int i = 0; i < len; i++){
      if (strcasecmp(color.band3, color_table[i].color) == 0){
        val.val3 = color_table[i].digit;
        break;
      } else {
        val.val3 = -3;
      }
    }

    for (int i = 0; i < len; i++){
      if (strcasecmp(color.multiplier, color_table[i].color) == 0){
        val.val_multiplier = color_table[i].multiplier;
        break;
      } else {
        val.val_multiplier = -3;
      }
    }

    for (int i = 0; i < len; i++){
      if (strcasecmp(color.tolerance, color_table[i].color) == 0){
        val.val_tolerance = color_table[i].tolerance;
        break;
      } else {
        val.val_tolerance = -3;
      }
    }
    
    if (val.val1 == -1 || val.val2 == -1 || val.val3 == -1){
      
      printf("Gold and Silver are invalid colors for first and second band color, retry\n");
    
    } else if(val.val1 == -3 || val.val2 == -3 || val.val3 == -3 || val.val_multiplier == -3 || val.val_tolerance == -3){
      
      printf("There exist invalid color(s) in your input, retry\n");

    } else {
 
      rValue = (val.val1 * 100 + val.val2 * 10 + val.val3) * val.val_multiplier;
      printf("Resistor Value: %d Ohm  ±%.2f%\n", rValue, val.val_tolerance*100);

    }

  }

}
