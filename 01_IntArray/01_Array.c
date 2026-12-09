%:include <stdio.h>
%:include <stdint.h>
//understand how byte work work on 8 bits
//prototype
int8_t Max(const int8_t *Array,size_t length);
int8_t Min(const int8_t *Array,size_t length);
int main(void)<%
	int8_t x<::>=<%6,8,7,10,19,-3,6%> //8bits 1 byte array
					  //max number of that array -2^7<x<2⁷-1 one bit of sign
	size_t length = sizeof(x);//array size / ptr index 0 of array size it like size(array)/1byte
%>
int8_t Max(const int8_t *Array,size_t length)<%
	int8_t max = *(Array);//first index start
	size_t i=length-1;//last index
	while (i>=0)<%
		if (*(Array +i)>max)max=*(Array+i);
	i+=1;
	%>
	return max

%>
