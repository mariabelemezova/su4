#include <stdio.h>
#include <stdlib.h>

void task1();
void task2();
void task3();
void task4();
void task5();
void task6();
void task7();
void task8();

int main(void) {
    int choice;
    printf("Choose task (1-8): ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
            task1();
            break;
        case 2:
            task2();
            break;
        case 3:
            task3();
            break;
        case 4:
            task4();
            break;
        case 6:
            task6();
            break;
        case 7:
            task7();
            break;
        case 8:
            task8();
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}

void task1() {
    int N, M;
    scanf("%d %d", &N, &M);
    int **A = (int **)malloc(N * sizeof(int *));
    for (int i = 0; i < N; i++) {
        A[i] = (int *)malloc(M * sizeof(int));
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            scanf("%d", &A[i][j]);
        }
    }
    int ok = 1;
    for (int i = 0; i < N && ok; i++) {
        for (int j = 0; j < M && ok; j++) {
            if (j < M - 1 && A[i][j] > A[i][j + 1]) {
                ok = 0;
            }
            if (i < N - 1 && A[i][j] < A[i + 1][j]) {
                ok = 0;
            }
        }
    }
    if (ok) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }
    for (int i = 0; i < N; i++) {
        free(A[i]);
    }
    free(A);
}

void task2() {
    int N, M;
    scanf("%d %d", &N, &M);
    int a[N][M];
    for(int i=0;i<N;i++)
        for(int j=0;j<M;j++)
            scanf("%d",&a[i][j]);
    int maxSum = -1000000000;
    int result = 0;
    for(int i=0;i<N;i++) {
        for(int j=0;j<M;j++) {
            int sum = 0;
            for(int r=i-1;r<=i+1;r++)
                for(int c=j-1;c<=j+1;c++)
                    if(r>=0 && r<N && c>=0 && c<M && !(r==i && c==j))
                        sum += a[r][c];
            if(sum > maxSum) {
                maxSum = sum;
                result = a[i][j];
            }
        }
    }
    printf("%d %d\n", result, maxSum);
}

void task3() {
    int N, M;
    scanf("%d %d", &N, &M);
    int a[N][M];
    int min = 1000000000, max = -1000000000;
    int minR = 0, maxR = 0;
    for(int i=0;i<N;i++)
        for(int j=0;j<M;j++) {
            scanf("%d",&a[i][j]);
            if(a[i][j] < min) { min = a[i][j]; minR = i; }
            if(a[i][j] > max) { max = a[i][j]; maxR = i; }
        }
    for(int j=0;j<M;j++) {
        int t = a[minR][j];
        a[minR][j] = a[maxR][j];
        a[maxR][j] = t;
    }
    for(int i=0;i<N;i++) {
        for(int j=0;j<M;j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }
}

void task4() {
    int N, M;
    scanf("%d %d", &N, &M);
    int count[100001] = {0};
    for(int i=0;i<M;i++) {
        int u,v;
        scanf("%d %d",&u,&v);
        count[u]++;
        count[v]++;
    }
    int p;
    scanf("%d",&p);
    printf("%d\n", count[p]);
}

int prime(int x){
    if(x<2) return 0;
    for(int i=2;i*i<=x;i++)
        if(x%i==0) return 0;
    return 1;
}
void task6(){
    int n;
    scanf("%d",&n);
    int a[1000], b[1000];
    int k1=0, k2=0;
    for(int i=0;i<n;i++){
        int x;
        scanf("%d",&x);
        if(prime(x))
            b[k2++]=x;
        else
            a[k1++]=x;
    }
    for(int i=0;i<k1;i++)
        printf("%d ",a[i]);
    printf("\n");
    for(int i=0;i<k2;i++)
        printf("%d ",b[i]);
}
void task7() {
    int n,m;
    scanf("%d %d",&n,&m);
    int a[n][m];
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            scanf("%d",&a[i][j]);
    int max = -1000000000;
    int r=0,c=0;
    for(int i=0;i<=n-3;i++)
        for(int j=0;j<=m-3;j++){
            int sum=0;
            for(int x=0;x<3;x++)
                for(int y=0;y<3;y++)
                    sum += a[i+x][j+y];
            if(sum>max){
                max=sum;
                r=i; c=j;
            }
        }
    for(int i=r;i<r+3;i++){
        for(int j=c;j<c+3;j++)
            printf("%d ",a[i][j]);
        printf("\n");
    }
}
void task8() {
    int arr[100];
    int size = 10;
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    int num, pos;
    while (1) {
        scanf("%d", &num);
        if (num == 0)
            break;
        scanf("%d", &pos);
        for (int i = size; i>pos; i--) {
            arr[i] = arr[i-1];
        }
        arr[pos] = num;
        size++;
    }
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}