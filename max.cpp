#include <stdio.h>

int main() {
	// your code goes here
	int n;
	scanf("%d", &n);
	for(int i = 0;i<n;i++){
	    int p;
	    scanf("%d", &p);
	    int max = 0;
	    for(int j = 0;j<p;j++){
	        int q;
	        scanf("%d", &q);
	        if (q > max) max = q;
	    }
	    printf("%d\n", max);
	}
}

