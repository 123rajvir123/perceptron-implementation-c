/*****************************************
 *Create a perceptron with fixed weights.
 *****************************************/

#include <stdio.h>

// Step function (activation function)
int step_function(int weighted_sum) 
{
    return (weighted_sum >= 5) ? 1 : 0;  // Hiring threshold is 5
}

// Perceptron function
int perceptron(int experience, int skills, int weights[], int bias) 
{
    int weighted_sum = (experience * weights[0]) + (skills * weights[1]) + bias;
    return step_function(weighted_sum);
}

int main() 
{
    // Test data: (Experience, Skills) -> Expected Output (Hire/Reject)
    int test_data[3][2] = 
    {
        {2, 2},  // Experience = 2, Skills = 2 (Should be hired)
        {1, 1},  // Experience = 1, Skills = 1 (Should be rejected)
        {3, 1}   // Experience = 3, Skills = 1 (Should be hired)
    };
    
    int expected_output[3] = {1, 0, 1}; // Expected hiring decisions
    
    // Weights: Experience = 2 (more important), Skills = 1
    int weights[2] = {2, 1};
    int bias = 0;  // No extra bias added

    printf("Final Weights: Experience = %d, Skills = %d, Bias = %d\n", weights[0], weights[1], bias);
    
    // Testing the Perceptron
    for (int i = 0; i < 3; i++) 
    {
        int experience = test_data[i][0];
        int skills = test_data[i][1];
        int prediction = perceptron(experience, skills, weights, bias);
        
        printf("Input: Experience = %d, Skills = %d -> Predicted: %d, Expected: %d\n",
               experience, skills, prediction, expected_output[i]);
    }

    return 0;
}
/**************************************************************************/

