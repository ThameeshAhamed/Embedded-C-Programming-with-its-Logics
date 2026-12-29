#include<stdio.h> 
int main(void){                               // The bitwise AND (&) works on  IF BOTH INPUTS ARE HIGH (1) THE OUTPUT ALSO HIGH(1). OTHERWISE IT WILL BECOME LOW(0).
	int a=10,b=5;                             // A=10 1010
	printf("%d\n",a & b);                     // B=5  0101
					                        // -----------
					                        //        0000
					                         //-----------    THEREFORE THE OUPTUT ALSO LOW(0)
}
