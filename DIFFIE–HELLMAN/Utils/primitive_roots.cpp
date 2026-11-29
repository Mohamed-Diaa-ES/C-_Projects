#include <iostream>
#include <vector>
#include <numeric>
#include <cstdint>

using namespace std;

inline __int128_t returnBaseUpdate(__int128_t p, __int128_t base)
{
    if (p < 0)
    {
        p *= -1;
        p %= base;

        return base - p;
    }
    return p % base;
}
__int128_t FastExponentiation(__int128_t p, uint32_t exp, __int128_t mod)
{

    __int128_t res = 1;
    p %= mod;
    while (exp > 0)
    {
        if (exp & 1)
            res = ((__uint128_t)res * p) % mod;
        p = ((__uint128_t)p * p) % mod;
        exp >>= 1;
    }
    return res;
}

vector<int> FindPrimitiveRootsOfMe(__int128_t FindInsideIt)
{
    vector<int> result;


    for (__int128_t i = 0; i < FindInsideIt; i++)
    {

        for (__int128_t j = 0; j < FindInsideIt; j++)
        {


        }
    }
}