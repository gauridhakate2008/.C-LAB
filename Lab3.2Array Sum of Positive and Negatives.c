#include <stdio.h>
int main(){
int n;
if(scanf("%d", &n) != 1){
	return 0;
}
int pos_sum = 0;
int neg_sum = 0;
int num;

for(int i = 0;i < n; i++){
	if(scanf("%d", &num) == 1){
		if(num > 0){
			pos_sum += num;
		}else if (num < 0){
			neg_sum += num;
		}
		}
	}
printf("%d\n",pos_sum);
printf("%d\n",neg_sum);
return 0;
}