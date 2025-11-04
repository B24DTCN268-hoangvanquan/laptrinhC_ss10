#include <stdio.h>

int main() {
  int n, value, count = 0;
  printf("Nhập số lượng phần tử: ");
  scanf("%d", &n);

  int arr[n];
  printf("Nhập các phần tử cảu mảng:\n");
  for (int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
  }

  printf("Nhập giá trị cần tìm: ");
  scanf("%d", &value);

  for (int i = 0; i < n; i++) {
    if (arr[i] == value) {
      count++;
    }
  }

  if (count > 0) {
    printf("Giá trị %d xuất hiện %d lần trong mảng.\n", value, count);
  } else {
    printf("Gia tri %d không tồn tại trong mảng.\n", value);
  }

  return 0;
}
