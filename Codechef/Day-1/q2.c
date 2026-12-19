#include <stdio.h>

int main() {
	int T;
	int A;
	int B;
	
	scanf("%d", &T);
	
	while (T > 0)
	{
	    scanf("%d %d", &A, &B);
	    
	    printf("%d\n", A % B);
	    
	    T--;
	}
	
	return 0;

}

