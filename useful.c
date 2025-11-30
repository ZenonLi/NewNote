#include <stdio.h>
int  main()
{
    char ch1 = 'A'; // char类型变量
    char ch2 = 65;  // 使用ASCII码值来初始化字符变量
                    // 程序运行后，给变量输入一个值
    printf("请输入两个字符：");
    scanf("%c%c", &ch1, &ch2); // 输入两个字符时不要有空格，//多输入的数据会放到键盘缓冲区里，后面再有scanf函数调用时，会先从键盘缓冲区中读取数据
    // 打印结果
    printf("ch1: %c\nch2: %c\n", ch1, ch2);
    scanf("%c", &ch1);
    printf("ch1:%c~~~~~\n", ch1);
    return 0;
}
#include<stdio.h>
//强制转换
int main(){

    int a = 10;
    float b = 3.84;
    int c = 0 ;

    //float 强制转换位int
    c = b;//隐式转换：自动把float类型转换成了int型
    printf("隐式转换：c:%d\n",c);
    printf("b:%f\n",b);
    c = (int)b;//显式转换：手动把float类型转换成了int型
    printf("显式转换：c:%d\n",c);
    printf("b:%f\n",b);

    //相加后强制转换
    c = (int)(a+b);
    printf("c:%d\n",c);
   
   int x = 30;
   printf("%d\n",x/4);
   printf("%f\n",(float)x/4);//此时要得出正确结果，就必须使用强制类型转换

    return 0;
}

#include <stdio.h>
int main(){
    int arr1[4] = {25,26,27,28};//定义一个int型数组，有四个元素，每个元素都是int型
    double arr2[5] = {1.82,18500000000,1.92,1.95,2.14};//定义一个double型数组，有5个元素，每个元素都是double型

    printf("%d,%d\n",arr1[0],arr1[3]);//输出数组元素,下标从0开始，第0个元素为25，第3个元素为28
    printf("%f,%f\n",arr2[1],arr2[4]);//输出数组元素,下标从0开始，第1个元素为1.82，第4个元素为2.14
    printf("%e,%e\n",arr2[1],arr2[4]);
    printf("%g,%g\n",arr2[1],arr2[4]);//用%g输出，会根据数值大小自动选择一种比较合适的短的格式输出
    srand(time(NULL)); // 初始化随机数种子
    for(int i = 0; i < sizeof(b)/sizeof(b[0]); ++i) {
        b[i] = rand() % 100; // 遍历数组b中的所有元素：随机赋值0~99
    }
}

//冒泡排序
#include <stdio.h>
int main(){
    int count = 0;
    int a[10] = {21, 42,  31, 15,   16,    37,   18,    39,  9,   10};
    //冒泡排序   a[0] a[1] a[2] a[3]  a[4]  a[5]  a[6]  a[7] a[8]  a[9]
    
    for(int i = 0;i < 9;i++){//外层循环控制排序的轮数/趟数
        //i = 0时 i=1时
        printf("第%d趟排序开始：",i+1);
        for(int j = 0;j < 9;j++){//内层循环控制每一轮比较的次数
        
        //j=0:比较a[0]和a[1],不交换a[0]=21,a[1]=42
        //j=1:比较a[1]和a[2],42>31,交换a[1]=31,a[2]=42
        //j=2:比较a[2]和a[3],42>15,交换a[2]=15,a[3]=42
        //j=3:比较a[3]和a[4],42>16,交换a[3]=16,a[4]=42
        //j=4:比较a[4]和a[5],42>37,交换a[4]=37,a[5]=42
        //j=5:比较a[5]和a[6],42>18,交换a[5]=18,a【6】=42
        //j=6,7,8
            count++;
            if(a[j] > a[j+1]){//如果前一个数比后一个大，则交换
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
        printf("第%d趟排序后的结果：",i+1);
        for(int j = 0;j < 10;j++){
            printf("%d ",a[j]);
        }
        printf("\n");

    }
    printf("一共比较了%d次\n",count);
    
    return 0;
}

// 快速排序法=========================
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

static void swap(int *a, int *b) {
	int t = *a; *a = *b; *b = t;
}

static void insertion_sort(int a[], int l, int r) {
	for (int i = l + 1; i <= r; ++i) {
		int x = a[i], j = i - 1;
		while (j >= l && a[j] > x) {
			a[j + 1] = a[j];
			--j;
		}
		a[j + 1] = x;
	}
}

static void quick_sort_3way(int a[], int l, int r) {
	const int INSERTION_THRESHOLD = 16;
	if (r - l + 1 <= INSERTION_THRESHOLD) {
		insertion_sort(a, l, r);
		return;
	}
	int pivot_index = l + rand() % (r - l + 1);
	int pivot = a[pivot_index];
	swap(&a[l], &a[pivot_index]);

	int lt = l;      // a[l+1..lt] < pivot
	int i  = l + 1;  // a[lt+1..i-1] == pivot
	int gt = r;      // a[gt+1..r] > pivot

	while (i <= gt) {
		if (a[i] < pivot) {
			swap(&a[i], &a[lt + 1]);
			++lt;
			++i;
		} else if (a[i] > pivot) {
			swap(&a[i], &a[gt]);
			--gt;
		} else {
			++i;
		}
	}
	swap(&a[l], &a[lt]); // 把枢轴放到等于区的最左端
	// 现在: a[l..lt-1] < pivot, a[lt..gt] == pivot, a[gt+1..r] > pivot
	if (l < lt - 1) quick_sort_3way(a, l, lt - 1);
	if (gt + 1 < r) quick_sort_3way(a, gt + 1, r);
}

void quick_sort(int a[], int n) {
	if (n <= 1) return;
	srand((unsigned)time(NULL));
	quick_sort_3way(a, 0, n - 1);
}

// 示例
int main(void) {
	int a[] = {5, 1, 3, 3, 9, 7, 3, 2, 8, 6, 4, 0};
	int n = sizeof(a) / sizeof(a[0]);

	printf("before: ");
	for (int i = 0; i < n; ++i) printf("%d ", a[i]);
	printf("\n");

	quick_sort(a, n);

	printf("after:  ");
	for (int i = 0; i < n; ++i) printf("%d ", a[i]);
	printf("\n");
	return 0;
}
// 指针进阶========================================
// 模式1：函数指针数组（菜单/运算分发）
#include <stdio.h>

typedef int (*op_t)(int, int);
// 不是指针类型，但在初始化函数指针或作为参数传递等场景下，
// 会自动当作“指向该函数的指针”来用。
int add(int a, int b){ return a + b; }
int sub(int a, int b){ return a - b; }
int mul(int a, int b){ return a * b; }
int divide_safe(int a, int b){ return b ? a / b : 0; }

int main(void){
	op_t ops[] = { add, sub, mul, divide_safe };
	int a = 12, b = 3;
	for (int i = 0; i < 4; ++i){
		printf("%d\n", ops[i](a, b));
	}
	return 0;
}
// 模式2：状态机（用当前状态的处理函数驱动）
// typedef int (*FuncPtr)(int, int);
// FuncPtr add_func = add;      
// 等价于 int (*add_func)(int,int) = add;
#include <stdio.h>

typedef enum { ST_IDLE, ST_WORK, ST_DONE } State;
typedef State (*state_fn)(void);

State do_idle(void){ puts("idle"); return ST_WORK; }
State do_work(void){ puts("work"); return ST_DONE; }
State do_done(void){ puts("done"); return ST_DONE; }

int main(void){
	state_fn table[] = { do_idle, do_work, do_done };
	State s = ST_IDLE;
	while (s != ST_DONE){
		s = table[s]();
	}
	table[s](); // 进入 done 一次
	return 0;
}
// 模式3：回调注册（事件驱动/嵌入式分发）
#include <stdio.h>

typedef void (*handler_t)(int code);

static handler_t g_handler = NULL;
void register_handler(handler_t h){ g_handler = h; }

void on_event(int code){
	if (g_handler) g_handler(code);
}

void my_handler(int code){ printf("event=%d\n", code); }

int main(void){
	register_handler(my_handler);
	on_event(42);
	return 0;
}
// main 函数的参数
#include <stdio.h>
int main(int argc,char *argv[]){
    //argument count
    //argc是执行当前可执行文件时,命令行中字符串的个数(包含命令本身字符串)。
    //argv是命令行中所有的字符串,argv是一个字符串数组，argc值就是数组元素的个数
    printf("argc:%d\n",argc);
    for(int i = 0;i < argc;i++){
        puts(argv[i]);//等价于printf("%s\n",argv[i]);
    }
    return 0;
}

// 字节对齐规则
// 基本对齐：每个成员必须放在其类型大小的整数倍地址上
// 结构体对齐：整个结构体大小必须是最大成员对齐值的整数倍
// 默认对齐值：通常是4字节（32位系统）或8字节（64位系统）
控制对齐
1. 使用 #pragma pack
#pragma pack(1)  // 1字节对齐
struct Packed {
    char a;
    int b;
    char c;
};
#pragma pack()   // 恢复默认对齐
// 大小：6字节（1+4+1）
2. 使用 __attribute__((packed)) (GCC)
struct Packed {
    char a;
    int b;
    char c;
} __attribute__((packed));
// 大小：6字节
3. 使用 _Alignas (C11)
struct Aligned {
    char a;
    int _Alignas(8) b;  // b按8字节对齐
    char c;
};
// offsetof 宏详解
// 定义：offsetof 是一个标准库宏，用于计算结构体成员相对于结构体起始地址的偏移量（字节数）。
// 工作原理offsetof 宏通常这样实现：
#define offsetof(type, member) ((size_t)&(((type*)0)->member))
// 解析：
// (type*)0：将地址0强制转换为指向type类型的指针
// ((type*)0)->member：访问该"假"结构体的member成员
// &(((type*)0)->member)：取member的地址
// (size_t)：转换为size_t类型（无符号整数）


#include <stdio.h>
#include <stddef.h>

struct Student {
    char name[20];    // 偏移量 0
    int age;          // 偏移量 20
    float score;      // 偏移量 24
    char grade;       // 偏移量 28
    // 总大小：32字节（28+1+3填充）
};

int main() {
    printf("name 偏移量: %zu\n", offsetof(struct Student, name));   // 0
    printf("age  偏移量: %zu\n", offsetof(struct Student, age));    // 20
    printf("score偏移量: %zu\n", offsetof(struct Student, score));  // 24
    printf("grade偏移量: %zu\n", offsetof(struct Student, grade));  // 28
    printf("结构体大小: %zu\n", sizeof(struct Student));            // 32
    
    return 0;
}

// 在 C 代码中（程序内重定向）
// 简单方式：freopen 将标准流改到文件
#include <stdio.h>
int main(void){
	freopen("out.txt", "w", stdout);  // printf 改写到 out.txt
	freopen("err.txt", "w", stderr);  // fprintf(stderr, ...) 到 err.txt
	freopen("in.txt",  "r", stdin);   // scanf 从 in.txt 读
	printf("hello\n");
	return 0;
}
// 更底层（POSIX）：dup2 把文件描述符替换到 0/1/2
int fd = open("out.txt", O_WRONLY|O_CREAT|O_TRUNC, 0644);
dup2(fd, 1); close(fd);   // 之后 printf 都进 out.txt
// Windows CRT 对应：_dup2。




