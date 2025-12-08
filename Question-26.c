#include <stdio.h>

int main() {
    float rupees = 12000;
    float dollars;
    const float rate = 60.0;  
    dollars = rupees / rate;
    printf("Rupees: %f\n", rupees);
    printf("Equivalent in dollars: $%f\n", dollars);

  
}