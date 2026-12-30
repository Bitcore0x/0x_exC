%:include <stdio.h>
void factorial(const int *array,int *Fn,size_t size);
int main(void)<%
	int fa<::>= <%3,8,9,0%>;
	size_t size= sizeof(fa)/sizeof(*fa);
	int nF<:size:>;
        factorial(fa,nF,size);
	for(size_t i = 0;i<size;i++)<%
		printf("array[%zu] = %d\t",i,*(nF+i));
	%>
	return 0;
%>

void factorial(const int *array,int *Fn,size_t size)<%
	size_t i;
	for(i=0;i<size;i++)<%
		int fac=1;
		for(int j=1;j<= *(array+i);j++)<%
			fac *= j;
		%>
		*(Fn+i) = fac;
	%>
%>
