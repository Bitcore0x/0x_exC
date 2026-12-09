%:include <stddef.h>
//to use size_t
size_t Strlen_0(const char *srt);
char *RverseCh(char *str,const size_t length);
int main()<%
	char str<::> = <%"Hello World"%>;
	size_t length =Strlen_0(str);
	char l = *RverseCh(str,length);
%>
size_t Strlen_0(const char *str)<%
	size_t countD= 0;
	while(*(str) != '\0')<%
		countD+=1;
		str++;
	%>
	return countD;
%>
char *RverseCh(char *str,const size_t length)<%
	char temp;//temp memory to swap
	char *start = str;
	char *end = str+(length+1);
	while(*start<*end)<%
		temp = *start;
		*start = *end;
		*end=temp;
		 ++start;
		 --end;
	%>
	return str;
%>
