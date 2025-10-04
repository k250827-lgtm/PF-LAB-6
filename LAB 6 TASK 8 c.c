#include <stdio.h>
int main(){
	int n,c,s=0,r;
	printf("enter a number: ");
	scanf("%d",&n);
	c=n;
	while(n>0){
		r=n%10;
		s=(s*10)+r;
		n=n/10;
	}
	if (c==s)
	printf("%d is Palindrome Number",c);
	else{
		printf ("%d is not a Palindrome Number",c);
	}
	return 0;
}

