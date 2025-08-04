#include <stdio.h>
#include <stdbool.h>

/*
    --------------------------------------
    Bit Manipulation in Embedded C
    --------------------------------------
    Author: Murali G
    Description:
    Self-practice problems for learning bit manipulation in embedded systems.
    Covers:
    1. Hamming weight
    2. Power of 2 check
    3. Flip bits to convert A to B
    4. Swap odd and even bits
    5. Swap two numbers without temp variable
    6. Swap specific bits at positions i and j
*/

// 1. Hamming weight 
int hammingWeight(unsigned int n){
    int count = 0;
    while (n) {
        count += (n & 1);
        n >>= 1;
    }
    return count;
}

// 2. Power of 2 check
bool IFpowerofTWO(unsigned int n){
    if(n == 0) return false;
    return (n & (n-1)) == 0;
}

//  3. Flip bits to convert A to B
int countBITStoFLIP(unsigned int A, unsigned int B){
    unsigned int xor = A^B;
    unsigned int count = 0;
    while(xor){
        if(xor & 1)
        count++;
        xor >>= 1;
    }
    return count;
}

// 4. Swap odd and even bits
unsigned int SWAPoddEVENbits(unsigned int n){
    unsigned int even_mask = 0xAAAAAAAA; //10101010
    unsigned int odd_mask  = 0x55555555; //01010101
    
    unsigned int even_bits = n & even_mask;
    unsigned int odd_bits  = n & odd_mask;
    
    even_bits >>= 1;
    odd_bits  <<= 1;
    
    return(even_bits|odd_bits);
}

// 5. Swap two numbers without temp variable
void swap(unsigned int *a, unsigned int *b){
    if (a != b) {
    *a = *a ^ *b;
    *b = *a ^ *b;
    *a = *a ^ *b;
    }
}

// 6. Swap specific bits at positions i and j
int swapBITS(unsigned int num, int i, int j){
    int bit_i = (num>>i) & 1;
    int bit_j = (num>>j) & 1;
    if(bit_i != bit_j){
    unsigned int mask = (1 << i) | (1 << j);
    num^= mask;
    }
    return num;
}

// To test all

int main() {
    printf("1. Hamming Weight of 29: %d\n", hammingWeight(29));
    printf("2. Is 64 power of 2? %s\n", IFpowerofTWO(64) ? "Yes" : "No");
    printf("3. Flip bits from 31 to 14: %d\n", countBITStoFLIP(31, 14));
    printf("4. Swap odd/even bits of 45: %u\n", SWAPoddEVENbits(45));
   
    unsigned int a = 5, b = 9;
    swap(&a, &b);
    printf("5. Swapped Numbers: a = %u, b = %u\n", a, b);

    unsigned int num = 46;
    int i = 0, j = 2;
    printf("6. Swap bits %d and %d in %u → %u\n", i, j, num, swapBITS(num, i, j)); 

    return 0;

}
