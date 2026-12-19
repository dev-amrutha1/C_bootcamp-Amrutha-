#include <stdio.h>
int gcd(int a,int b){
    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
	int T,N;
	
	scanf("%d", &T);
	
	while(T--){
	    scanf("%d", &N);
	    
	    int ans = 0;
	    
	    for(int i=0;i<N;i++){
	        int x;
	        scanf("%d", &x);
	        
	        ans = gcd(ans,x);
	        
	    }
	    printf("%d\n", ans);
	}
    return 0;
}

