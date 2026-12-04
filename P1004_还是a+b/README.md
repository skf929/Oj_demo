# P1004 还是a+b

## 题目描述

给定 2 个正整数 a, b，a 和 b 最多可能有 40 位，求出 a + b 的和。

## 输入描述

两个正整数 a, b，a 和 b 最多可能有 40 位。一行表示一个数。

## 输出描述

a + b 的和。

## 样例输入

```
111111111111111111111111111111111111111
222222222222222222222222222222222222222
```

## 样例输出

```
333333333333333333333333333333333333333
```

## 代码

```c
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
```
