#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
    scanf("%d", &n);
    int a = 0;
    for(int j=2*n-1;j>0;j--){
        int d = a;
        int t = n;
        while(d--){
            if(t>0)
            printf("%d ", t);
            t--;
        }

    	for(int i = 2*n-1; i>0+2*a ; i--){
                printf("%d ", n-a );
        }


        d = a;
        int s = n-a+1;
        while(d--){
            if(s>0)
            printf("%d ", s);
            s++;
        }


        printf("\n");
        if(j< n+1) a--;
        else a++;
	}

    return 0;

}