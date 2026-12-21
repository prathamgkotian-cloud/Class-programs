#include <stdio.h>

double compute_bmi(double weight_kg, double height_m)
{
    return weight_kg / (height_m * height_m);
}

const char *bmi_category(double bmi)
{
    if (bmi < 18.5) return "Underweight";
    if (bmi < 25.0) return "Normal";
    if (bmi < 30.0) return "Overweight";
    return "Obese";
}

int main(void)
{
    double w, h, bmi;
    printf("Enter weight (kg) and height (m): ");
    scanf("%lf %lf", &w, &h);
    bmi = compute_bmi(w, h);
    printf("BMI: %.2lf (%s)\n", bmi, bmi_category(bmi));
    return 0;
}
