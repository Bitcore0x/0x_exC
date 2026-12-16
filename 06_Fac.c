%:include <stddef.h>
%:include <stdio.h>
/*
 * by:bitcore0x 
 * 2026 year
 *that problem solving of we need factorial of array 
 *
 * index 0 factorail !(index 0)
 *
 *mathematicas problems,and data structer problem 
 */

int factorial_array(int *arr,size_t size);
int main(void) <%
	int j<::> = <%6,8,9,1,2%>;
	int *ptr = factorial_array(j,5);
	for(int i =0;i<5;i++)<%
		printf("%d",*(ptr+i));
	%>
	return 0;
%>
//function called
int factorial_array(int *arr,size_t size)<%
	int result<:5:> = <%6,8,9,0,9 %>;
	int i;
	/*
	for(i=0;i<size;i++)<%
		int j=1;
		int factorial =1;
		while(factorial<*(arr+i))<%
			factorial *= j;
			*(result+j) = factorial;
			j++;
		%>
	%>
	*/
	return *result;
%>
