#include <iostream>
#include <ctime>
#include <cstdlib>

int main()
{
    
    const int SIZE = 10;
    const int MAX_VAL = 1000;
    const int MIN_VAL = 100;
    int target;
    int count = 0;
    
    int array[SIZE] = {};
    
    srand(time(0));
    
    for (int i = 0; i < SIZE; i++)
    {
        
        array[i] = rand() % (MAX_VAL - MIN_VAL + 1) + MIN_VAL;
        
    }
    
    std::cout << "Please input a number to see how many numbers from the array are are less than it: ";
    std::cin >> target;
    std::cout << "\n";
    
    std::cout << "Array: ";
    
    for (int i = 0; i < SIZE; i++)
    {
        std::cout << array[i] << " ";
    }
    
    std::cout << "\n" << "Target: " << target << "\n";
    
    
    for (int i = 0; i < SIZE; i++)
    {
        if (array[i] < target)
        {
            count++;
        }
    }

    std::cout << "Count: " << count;

    return 0;
}