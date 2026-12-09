%:include <stddef.h>
char *upperCase(char *str);
char *lowCase(char *str);
int main(void)<%
	char str<::> = <%"hello world that me"%>;
	char Upper =*upperCase(str);
	char Low =*lowCase(str);
%>
char *upperCase(char *str)<% 
	if(str == NULL) return NULL;
	char *start =str;
	while(*str !='\0')<%
		if((*str >= 'a') && (*str <='z')) *str-=0x20;
	str++;
	%>
	return start;
%>
char *lowCase(char *str)<%                                     
	if(str == NULL) return NULL;
	char *start =str;
	while(*str !='\0')<%
		if((*str >= 'A') && (*str <='Z')) *str+=0x20;
	str++;
	%>
	return start;
%>
