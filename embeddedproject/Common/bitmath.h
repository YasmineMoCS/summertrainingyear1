
//this is macro function define
#define setbit(reg,bit_num) (reg|=(1<<bit_num))
#define clearbit(reg,bit_num) (reg&=~(1<<bit_num))//1's complement
#define readbit(reg,bit_num) ((reg>>bit_num)&1)
#define togglebit(reg,bit_num) (reg^=(1<<bit_num))
/*the doc made guard for the header fileby using ifndef bitmath.h define bitmath.h  
then after i finish the last define he wrote endif

*/
