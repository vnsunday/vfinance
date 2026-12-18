#include <stdio.h>
#include <stdlib.h>

double department_tax(
        double whole_land_area,   // Total x-
        double usage_flat_area)
{
    return 0.0;
}

double reverse_tax(double tax, double flat_area)  {
    double percent = 0.03 / 100.0;  // 0.03%
    double distribution_ratio_and_priceunit = 
        (tax / percent) / flat_area; 
    return distribution_ratio_and_priceunit;
}


int main() {
    double tax = 74000;
    double flat_area = 96.0;
    double example_ratio = 0.035;
    

    double ratio_priceUnit = reverse_tax(tax, flat_area);
    double unit_price = ratio_priceUnit / example_ratio;

    printf("Price Unit = %0.3f\r\n", unit_price);

    return 0;
}