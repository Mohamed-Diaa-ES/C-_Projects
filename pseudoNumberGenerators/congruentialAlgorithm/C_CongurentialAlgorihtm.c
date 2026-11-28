#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include <stdint.h>

uint64_t rand2Calls()
{

    uint64_t returned_Random = 0;
    for (int i = 0; i < 5; i++)
    {
        returned_Random <<= 15;              // Shift first!
        returned_Random ^= (uint64_t)rand(); // Then place new bits at the bottom
    }
    return returned_Random;
}
uint64_t pseudoRandomGenerator_LCG(uint64_t x, uint64_t a, uint64_t c)
{
    return (x * a + c);
}

void pseudoRandomGenerator_LCG_Full(int HowManyNumbers)
{

    uint64_t a = (rand2Calls() & ~(uint64_t)3) | 1; // a % 4 == 1
    uint64_t c = rand2Calls() | 1;                  // c is odd
    uint64_t x = 5;
    FILE *PrintinGFile = fopen("PrintedResult.txt", "ab");
    fprintf(PrintinGFile, "%c", '\n');
    for (int i = 0; i < HowManyNumbers; i++)
    {
        x = pseudoRandomGenerator_LCG(x, a, c); // Update full 64-bit state       // Extract top 8 bits (best randomness)
        fprintf(PrintinGFile, "%u", x);
        fprintf(PrintinGFile, "%c", ' ');
        printf("%u ", x);
    }
    printf("\n");
}
int main(int argc, char **argv)
{
    unsigned long long seed;

    if (argc != 1)
    {
        seed = atol(argv[1]);
        if (seed)
        {

            srand((uint32_t)seed);
        }
        else
        {
            srand(time(NULL));
        }
    }

    pseudoRandomGenerator_LCG_Full(5);

    return 0;
}
/**
 * commands
 gcc C_CongurentialAlgorihtm.c  -o seeProg.exe
 ./seeProg.exe
 */