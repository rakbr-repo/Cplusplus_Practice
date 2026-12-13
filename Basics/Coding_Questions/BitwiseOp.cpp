int main()
{
    int num = 10;
    //Set nth bit , say n = 2
    num |= (1<<2);
    /*
    num = 10 -> 1010
    1<<2 -> left shift by 2 positions -> 0100
    perform OR operation 
    1010
    0100
    ----
    1110
    */   

    //Clear nth bit , say n = 3 , 3rd bit
    num &= ~(1<<3); 
    /*
    num = 10 -> 1010
    1<<3 -> left shift by 3 positions -> 1000
    take complement of it -> 0111
    Perform AND operation
    1010
    0111
    ----
    0010  
    */

    //Toggle nth bit , say n = 1
    num ^= (1<<1)
    /*
    num = 10 -> 1010
    1<<1 -> 0010
    XOR -> same bits 0 , different bits 1
    1010
    0010
    ----
    1000
    */

    //Check if a bit is set, n =2
    if(num & (1<<2)){}

    //count number of bits set 
    int count =0;
    while(num)
    {
        count = count + (num&1);
        num = num>>1;//right shift once ur done with that bit
    }

    //check if power of 2
    if((n>0) && (n&(n-1) == 0)){}

    //extract from m to nth bit 

    // How It Works (Step-by-Step Example)

    // Using 0-indexed bits on a sample 16-bit number:

    // Suppose num = 0b1011_0110_1101_0010 (0xB6D2):
    // 1. Identify target bits (bits 10 down to 3):
    // 10110 11011010 010
    // 2. Right-shift (num >> 3):
    // Drops the rightmost 3 bits (010) and shifts everything right:
    // 00010110_11011010
    // 3. Apply bitmask (& 0xFF):
    // 0xFF in binary is 00000000_11111111. Performing & keeps only the lowest 8 bits:text
    //   00010110 11011010
    // & 00000000 11111111
    // -------------------
    //   00000000 11011010  (0xDA or 218)

    //general formula
    int end = 10 , start = 3; // from 3rd to 10th bit 
    uint16_t mask = (1U << (end - start + 1)) - 1;
    uint16_t extracted = (num >> start) & mask;

    //Check if number is positive or negative
    int num = -15;

    int signBit = (num>>31)&1;

    if(signBit)
    {
        printf("Negative\n");
    }
    else if(num==0)
    {
        printf("Zero\n");
    }
    else
    {
        printf("Positive\n");
    }
    return 0;
}