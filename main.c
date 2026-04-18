#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
//thao tác với mảng thông qua biến con trỏ
int main(int argc, char *argv[]) {
	int arr[] = {1,3,5,9,7};
	int *p;//khai báo biến con trỏ p
	p = &arr[0];//gán con trỏ vào phần tử đầu tiên trong mảng
	for(int i = 0; i < 5; i++) {
		//cách 1
		printf("%d\t", *p);
		p++; //di chuyển con trỏ qua các địa chỉ của các phần tử tiếp theo
	}
	printf("\n===============================================\n");
	for(int i = 0; i < 5; i++) {
		//cách 2
		p = &arr[i];
		printf("%d\t", *p);
	}
	
	printf("\n===============================================\n");
	//con trỏ có thể tăng giảm address các phần tử element trong mảng
	int *t;
	t = &arr[0];
	t++;
	printf("value arr[%d] = %d | address arr[%d] = %u\d", *t, *t, *t, t);
	/*con trỏ này gọi là con trỏ tường minh
	đặc điểm là nó có thể sử dụng cách viết ++, --
	để di chuyển address các phần tử element mà con trỏ trỏ tới*/
	return 0;
}