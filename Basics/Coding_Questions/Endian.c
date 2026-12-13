#include<stdio.h>
#include<stdint.h>
/*

Target Byte	                Operation	        Hex Digits Moved	                              Result (uint32_t)
Move 12 to rightmost	    (val >> 24)	    Right 6 digits (24 bits)	                           0x00000012
Move 34 to 2nd from right	(val >> 8)      & 0x0000FF00	Right 2 digits (8 bits) + mask	       0x00003400
Move 56 to 3rd from right	(val << 8)      & 0x00FF0000	Left 2 digits (8 bits) + mask	       0x00560000
Move 78 to leftmost	        (val << 24)	    Left 6 digits (24 bits)	                               0x78000000
*/
uint32_t swap32Bit(uint32_t &num)
{
    return ((num >> 24) & 0x000000FF) | //num>>24 gives 0x00000012 mask by 0x000000FF -> 0x00000012
           ((num >> 8) & 0x0000FF00) | //num>>8 gives 0x00123456 mask by 0x0000FF00 -> 0x00003400
           ((num << 8) & 0x00FF0000) | //num<<8 gives 0x34567800 mask by 0x00FF0000 -> 0x00560000
           ((num << 24) & 0xFF000000); // num<<24 gives 0x78000000 mask by 0xFF000000 -> 0x78000000
}

int main()
{
    uint32_t bigEnd32 = 0x12345678;
    uint32_t swappedToLilEnd = swap32Bit(bigEnd32);
    printf("Big Endian : 0x%08x\n",bigEnd32);
    printf("Converted to Lil End : 0x%08x\n",swappedToLilEnd);

    uint32_t lilEnd32 = 0x78563412;
    uint32_t swappedToBigEnd = swap32Bit(lilEnd32);
    printf("Lil Endian : 0x%08x\n",lilEnd32);
    printf("Converted to Big End : 0x%08x\n", swappedToBigEnd);

}