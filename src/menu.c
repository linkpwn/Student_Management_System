#include"common.h"
#include"students.h"
#include"hp_ma.h"

 
void displayMenu(){
	//输出项目的名称和版本 
	printf("\n%s  v%s\n",PROGRAM_NAME, VERSION);
	//输出开发的时间 
	printf("开发时间：%s\n",DEVELOPMENT_TIME);
	//请求输入的选择
	printf("本项目有以下功能选项\n"); 
	//输出功能的选择
	printf("1.加密\n");
	printf("2.解密\n");
	printf("3.关于\n");
	printf("4.帮助\n");
	printf("5.综合解密\n");
	printf("6.退出\n");
} 
