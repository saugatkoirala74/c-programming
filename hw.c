#include <stdio.h>

int main() {
    float marks[5];
    float total = 0, percentage;
    int i;
    
    printf("Enter marks for 5 subjects (out of 100):\n");
    
    
    for(i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        
        
        if(marks[i] < 0 || marks[i] > 100) {
            printf("Invalid marks! Please enter between 0 and 100.\n");
            i--; 
        } else {i
            total += marks[i];
        }
    }
    
    // Calculate percentage
    percentage = (total / 500) * 100;
    
    printf("\n===== RESULT =====\n");
    printf("Total Marks: %.2f/500\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    
    // Determine division based on percentage
    if(percentage >= 60) {
        printf("Result: 1st Division\n");
    }
    else if(percentage >= 45) {
        printf("Result: 2nd Division\n");
    }
    else if(percentage >= 40) {
        printf("Result: 3rd Division\n");
    }
    else {
        printf("Result: Failed\n");
    }
    
    return 0;
}
