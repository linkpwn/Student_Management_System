#ifndef COMMON_H 
#define COMMON_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h> 
#include <ctype.h>
#include  <stddef.h>

//定义宏常量，用于设置最大字符串的长度、缓冲区大小以及程序信息 
#define MAX_STRING_LENGTH  10000               //最大字符长度
#define BUFFER_SIZE 10000                      //缓冲区的大小 
#define PROGRAM_NAME "简单加密系统"            //程序的名称 
#define VERSION "1.0"                          //程序版本号
#define DEVELOPMENT_TIME "2024年12月"          //开发时间

//开发者信息结构体，用于储存开发者的相关信息
typedef struct {
    char name[50];             //开发者的姓名 
	char student_id[20];       //开发者的学号 
	char major[50];            //开发者的专业 
	char class_name[50];	   //开发者的班级 
} DeveloperInfo;

//文件信息结构体，用于临时储存文件名及其内容
typedef struct {
	char filename[BUFFER_SIZE];  //文件的名字 
	char content[BUFFER_SIZE];   //文件的内容 
}  FileInfo;

//显示主菜单，供用户选择操作
void displayMenu();

/**
 *加密函数
 *inputFile      输入文件名
 *outputFile     输出文件名
 *cipherType     加密的类型
 */ 
void  encryptMessage(const char *inputFile,const char *outputFile,int cipherType,int key);

/**
 *解密函数
 *inputFile      输入文件名
 *outputFile     输出文件名
 *cipherType     加密的类型
 */

void  decryptMessage(const char *inputFile,const char *outputFile,int cipherType,int key);

/**
 *从指定文件读取内容到缓冲区
 * filename       要读取的文件
 *buffer          储存读取内容的缓冲区
 *buffersize      缓冲区的最大的容量
 */ 

size_t readFromFile(const char *filename,char *buffer,size_t bufferSize); 

/**
 *将内容写入指定文件
 *filename         要写入的文件名
 *buffer           包含要写入内容内容的缓冲区
 */  

void   writeToFile(const char *filename,const char *buffer);

/**
 *显示“关于”信息，包括程序名称，版本、开发时间和开发者信息
 */ 
 
void displayAbout();

/**
 *显示帮助信息，提供程序功能说明和使用指南
 */
 
void displayHelp();

/**
 *初始化开发者信息结构体
 *dev       指向DeveloperInfo结构体的指针 
 */
 
void initializeDeveloperInfo(DeveloperInfo *dev);

/**
 *打印开发者信息 
 *dev       指向DeveloperInfo结构体的指针 
 */
 
void printDeveloperInfo(const DeveloperInfo *dev);

/**
 * 加密算法函数声明
 */
void caesarEncrypt(char *buffer, int key);
void reverseEncrypt(char *buffer);
void transpositionEncrypt(char *buffer, int key);
void xorEncrypt(char *buffer, char key);

/**
 * 解密算法函数声明
 */
void caesarDecrypt(char *buffer, int key);
void reverseDecrypt(char *buffer);
void transpositionDecrypt(char *buffer, int key);
void xorDecrypt(char *buffer, char key);

//综合解密
void all_de(); 
#endif //COMMON_H
 
 
  
