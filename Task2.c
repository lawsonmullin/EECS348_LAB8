#include <stdio.h>

int main(void) {
    double temp_input, temp_converted;
    char input_scale, target_scale;

    printf("Enter the temperature value: ");
    scanf("%lf", &temp_input);

    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &input_scale);

    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &target_scale);

    double temp_celsius;


    if (input_scale == 'C' || input_scale == 'c') {
        temp_celsius = temp_input;
    } else if (input_scale == 'F' || input_scale == 'f') {
        temp_celsius = (temp_input - 32) * 5.0 / 9.0;
    } else if (input_scale == 'K' || input_scale == 'k') {
        temp_celsius = temp_input - 273.15;
    } else {
        printf("Invalid input scale.\n");
        return 1;
    }

    if (target_scale == 'C' || target_scale == 'c') {
        temp_converted = temp_celsius;
    } else if (target_scale == 'F' || target_scale == 'f') {
        temp_converted = temp_celsius * 9.0 / 5.0 + 32;
    } else if (target_scale == 'K' || target_scale == 'k') {
        temp_converted = temp_celsius + 273.15;
    } else {
        printf("Invalid target scale.\n");
        return 1;
    }

    printf("Converted temperature: %.2f %c\n", temp_converted, target_scale);

    printf("Temperature category: ");
    if (temp_celsius < 0) {
        printf("Freezing\n");
        printf("Weather advisory: It's Snowing Sideways! \n");
    } else if (temp_celsius < 10) {
        printf("Cold\n");
        printf("Weather advisory: Wear more than a T-Shirt.\n");
    } else if (temp_celsius < 25) {
        printf("Comfortable\n");
        printf("Weather advisory: T-Shirt and Jeans kinda day.\n");
    } else if (temp_celsius < 35) {
        printf("Hot\n");
        printf("Weather advisory: Wear shorts and drink plenty of water.\n");
    } else {
        printf("Extreme Heat\n");
        printf("Weather advisory: You could fry an egg on the sidewalk.\n");
    }

    return 0;
}
