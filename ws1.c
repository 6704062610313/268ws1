#include<stdio.h>
int main(){
	int n1,n2,n3,n4,max1,max2;
	scanf("%d %d %d %d",&n1,&n2,&n3,&n4);
	max1 = (n1>n2 ? n1:n2);
    max1 = (max1>n3 ? max1:n3);
    max1 = (max1>n4 ? max1:n4);
    max2 =
        (n1 == max1) ? ((n2>n3 ? (n2>n4?n2:n4) : (n3>n4?n3:n4))) :
        (n2 == max1) ? ((n1>n3 ? (n1>n4?n1:n4) : (n3>n4?n3:n4))) :
        (n3 == max1) ? ((n1>n2 ? (n1>n4?n1:n4) : (n2>n4?n2:n4))) :
						((n1>n2 ? (n1>n3?n1:n3) : (n2>n3?n2:n3)));

    printf("%d\n", max2);
}
