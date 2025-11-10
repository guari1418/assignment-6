void displayArray(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int Arr1[5] = {10,20,30,40,50};
    int Arr2[5] = {1,2,3,4,5};
    int Arr3[5] = {11,22,33,44,55};

    printf("Array 1: ");
    displayArray(Arr1, 5);

    printf("Array 2: ");
    displayArray(Arr2, 5);

    printf("Array 3: ");
    displayArray(Arr3, 5);

    return 0;
}
