#include<stdio.h>
#include<string.h>
int main(){
	char a[50],b[50],res[60];
	scanf("%s %s",a,b);
	int i = strlen(a) - 1;
	int j = strlen(b) - 1;
	int k = 0;
	int carry = 0;
	
	while(i >= 0 || j >= 0 || carry){
		int x = (i >= 0)?a[i]-'0':0;
		int y = (j >= 0)?b[j]-'0':0;
		int sum = x + y + carry;
		res[k++] = sum%10+'0';
		carry = sum/10;
		i--;
		j--; 
	}
	
	for(int t = k-1;t >= 0;t--){
		putchar(res[t]);
	}
	putchar('\n');
	return 0;
}
