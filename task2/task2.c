// Name: Heagen Bell
// Date: 10/16/2025
// Lab: 08
// Description: Given a temperature, convert it to F, C, and K scales and categorize the temperature
#include <stdio.h> // For standard functions
#include <string.h> // For string functions

int main() { // Main function
    float temp; // Variable to hold the current temperature
    char current_scale; // Variable to hold the current scale
    char target_scale; // Variable to hold the target scale
    printf("Enter the temperature value: "); // Prompt user for temperature input
    scanf("%f", &temp); // Read the input temperature
    printf("Enter the original scale (C, F, or K): "); // Prompt user for current scale
    scanf(" %c", &current_scale); // Read the current scale
    printf("Enter the scale to convert to (C, F, or K): "); // Prompt user for target scale
    scanf(" %c", &target_scale); // Read the target scale
    
    float converted_temp; // Variable to hold the converted temperature
    if (current_scale == 'C') { // If current scale is Celsius
        if (target_scale == 'F') { // If target scale is Fahrenheit
            converted_temp = (temp * 9/5) + 32; // Convert
        } else if (target_scale == 'K') { // If target scale is Kelvin
            converted_temp = temp + 273.15; // Convert
        } else { // If target scale is Celsius
            converted_temp = temp; // No conversion needed
        }
    } else if (current_scale == 'F') { // If current scale is Fahrenheit
        if (target_scale == 'C') { // If target scale is Celsius
            converted_temp = (temp - 32) * 5/9; // Convert
        } else if (target_scale == 'K') { // If target scale is Kelvin
            converted_temp = (temp - 32) * 5/9 + 273.15; // Convert
        } else { // If target scale is Fahrenheit
            converted_temp = temp; // No conversion needed
        }
    } else if (current_scale == 'K') { // If current scale is Kelvin
        if (target_scale == 'C') { // If target scale is Celsius
            converted_temp = temp - 273.15; // Convert
        } else if (target_scale == 'F') { // If target scale is Fahrenheit
            converted_temp = (temp - 273.15) * 9/5 + 32; // Convert
        } else { // If target scale is Kelvin
            converted_temp = temp; // No conversion needed
        }
    } else { // If current scale is invalid
        printf("Invalid current scale.\n"); // Print error message
    }
    printf("Converted temperature: %.2f %c\n", converted_temp, target_scale); // Print the converted temperature

    char category[25]; // Variable to hold the temperature category
    char weather_advisory[50]; // Variable to hold the weather advisory

    if (target_scale == 'C') { // If target scale is Celsius
        if (converted_temp < 0) { // If temperature is below 0
            strcpy(category, "Freezing"); // Set category
            strcpy(weather_advisory, "Stay indoors and keep warm."); // Set advisory
        } else if (converted_temp >= 0 && converted_temp < 10) { // If temperature is between 0 and 10
            strcpy(category, "Cold"); // Set category
            strcpy(weather_advisory, "Limit outdoor activities and keep warm."); // Set advisory
        } else if (converted_temp >= 10 && converted_temp < 25) { // If temperature is between 10 and 25
            strcpy(category, "Comfortable"); // Set category
            strcpy(weather_advisory, "Enjoy the outside."); // Set advisory
        } else if (converted_temp >= 25 && converted_temp < 35) { // If temperature is between 25 and 35
            strcpy(category, "Hot"); // Set category
            strcpy(weather_advisory, "Limit outdoor activities and stay hydrated."); // Set advisory
        } else { // If temperature is 35 or above
            strcpy(category, "Extreme Hot"); // Set category
            strcpy(weather_advisory, "Stay indoors and keep cool."); // Set advisory
        }
    } else if (target_scale == 'F') { // If target scale is Fahrenheit
        if (converted_temp < 32) { // If temperature is below 32
            strcpy(category, "Freezing"); // Set category
            strcpy(weather_advisory, "Stay indoors and keep warm."); // Set advisory
        } else if (converted_temp >= 32 && converted_temp < 50) { // If temperature is between 32 and 50
            strcpy(category, "Cold"); // Set category
            strcpy(weather_advisory, "Limit outdoor activities and keep warm."); // Set advisory
        } else if (converted_temp >= 50 && converted_temp < 77) { // If temperature is between 50 and 77
            strcpy(category, "Comfortable"); // Set category
            strcpy(weather_advisory, "Enjoy the outside."); // Set advisory
        } else if (converted_temp >= 77 && converted_temp < 95) { // If temperature is between 77 and 95
            strcpy(category, "Hot"); // Set category
            strcpy(weather_advisory, "Limit outdoor activities and stay hydrated."); // Set advisory
        } else { // If temperature is 95 or above
            strcpy(category, "Extreme Hot"); // Set category
            strcpy(weather_advisory, "Stay indoors and keep cool."); // Set advisory
        }
    } else if (target_scale == 'K') { // If target scale is Kelvin
        if (converted_temp < 273.15) { // If temperature is below 273.15
            strcpy(category, "Freezing"); // Set category
            strcpy(weather_advisory, "Stay indoors and keep warm."); // Set advisory
        } else if (converted_temp >= 273.15 && converted_temp < 283.15) { // If temperature is between 273.15 and 283.15
            strcpy(category, "Cold"); // Set category
            strcpy(weather_advisory, "Limit outdoor activities and keep warm."); // Set advisory
        } else if (converted_temp >= 283.15 && converted_temp < 298.15) { // If temperature is between 283.15 and 298.15
            strcpy(category, "Comfortable"); // Set category
            strcpy(weather_advisory, "Enjoy the outside."); // Set advisory
        } else if (converted_temp >= 298.15 && converted_temp < 308.15) { // If temperature is between 298.15 and 308.15
            strcpy(category, "Hot"); // Set category
            strcpy(weather_advisory, "Limit outdoor activities and stay hydrated."); // Set advisory
        } else { // If temperature is 308.15 or above
            strcpy(category, "Extreme Hot"); // Set category
            strcpy(weather_advisory, "Stay indoors and keep cool."); // Set advisory
        }
    } else { // If target scale is invalid
        printf("Invalid target scale.\n"); // Print error message
    }
    printf("Category: %s\n", category); // Print the temperature category
    printf("Weather Advisory: %s\n", weather_advisory); // Print the weather advisory

    return 0; // End of program
} 