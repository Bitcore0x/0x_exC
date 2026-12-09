%:include <stdint.h>
%:include <stddef.h>
%:define size 7
size_t countDi(const int8_t *ar,const int8_t find);
int main()<%
	int8_t x<:size:> =<%0,6,1,7,6,6,3%>;
	int8_t find =6;
	size_t res = countDi(x,find);
	return res;
%>
size_t countDi(const int8_t *ar,const int8_t find)<%
	size_t count=0;
	int8_t i=0;
	while(i<size)<%
		if(find == *(ar+i)) count++;
	i++;
	%>
	return count;
%>

//to see return use command echo $?
