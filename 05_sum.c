%:include <stdint.h>
%:include <stddef.h>
int8_t array_sum(int8_t *array,size_t size);

int main()<%
	int8_t a<::> =<%8,7,6,9,0,1,2%>;
	size_t size = sizeof(a);//evey index take 1 byte total of array
	return array_sum(a,size);
%>
int8_t array_sum(int8_t *array,size_t size)<%
	int8_t i =0;
	int8_t sum=0;
	while(i<size)<%
		sum += *(array +i);
		i++;
	%>
	return sum;
%>
