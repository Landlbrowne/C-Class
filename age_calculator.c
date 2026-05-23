#include <stdio.h>
#include <time.h>

int main() {
    int birth_day, birth_month, birth_year;
    int current_day, current_month, current_year;
    int age;
    
    // Get current date
    time_t t = time(NULL);
    struct tm *now = localtime(&t);
    current_day = now->tm_mday;
    current_month = now->tm_mon + 1;  // tm_mon is 0-11
    current_year = now->tm_year + 1900;  // tm_year is years since 1900
    
    // Get birth date from user
    printf("Enter your birth date:\n");
    printf("Day (1-31): ");
    scanf("%d", &birth_day);
    printf("Month (1-12): ");
    scanf("%d", &birth_month);
    printf("Year: ");
    scanf("%d", &birth_year);
    
    // Validate input
    if (birth_year > current_year || 
        (birth_year == current_year && birth_month > current_month) ||
        (birth_year == current_year && birth_month == current_month && birth_day > current_day)) {
        printf("Error: Birth date cannot be in the future!\n");
        return 1;
    }
    
    if (birth_month < 1 || birth_month > 12 || birth_day < 1 || birth_day > 31) {
        printf("Error: Invalid date!\n");
        return 1;
    }
    
    // Calculate age
    age = current_year - birth_year;
    
    // Adjust if birthday hasn't occurred this year
    if (current_month < birth_month || 
        (current_month == birth_month && current_day < birth_day)) {
        age--;
    }
    
    // Display results
    printf("\n--- Result ---\n");
    printf("Birth Date: %02d/%02d/%d\n", birth_day, birth_month, birth_year);
    printf("Current Date: %02d/%02d/%d\n", current_day, current_month, current_year);
    printf("Your Age: %d years old\n", age);
    
    return 0;
}
