    #include <iostream>
    #include <cstdlib>
    #include <ctime>
    
    int main()
    {
        const int MAX_VAL = 180; // maximum value size
        const int MIN_VAL = 18; // minimum value size
        const int SIZE = 5; // controls slot size of values
        const int SEC_SIZE = 2; // controls slot size of big_small
        int values[SIZE] = {}; // 5 slots, all zeros so far
        
        int big_small[SEC_SIZE] = {}; // 2 slots, all zeros so far
        
        srand(time(0));
        
        for (int i = 0; i < SIZE; i++)
        {
            
            values[i] = rand() % (MAX_VAL - MIN_VAL + 1) + MIN_VAL; // now you've populated your array
            
        }
        
        big_small[0] = values[0]; // sets the starting point of the first number for values, so that you don't start with zero, its best to do this to both for clarity and so that when you're checking for the smallest values, so that it won't leave you with zero (what you started with).
        big_small[1] = values[0]; // I ALREADY EXPLAINED THIS.
        
        for (int i = 1; i < SIZE ; i++ )
        {
            
            if (values[i] > big_small[0])
            
            {
                big_small[0] = values[i];
            }
            
            if (values[i] < big_small[1])
            
            {
                big_small[1] = values [i];
            }
            
        }
        std::cout << "Array: ";
        for (int i = 0; i < SIZE; i++)
        {
            std::cout << values[i] << " ";
        }
        std::cout << "\n";
        
        std::cout << "Your biggest value is: " << big_small[0] << "\n" << "And your smallest value is: " << big_small[1] << "\n";
        
        return 0;
    }