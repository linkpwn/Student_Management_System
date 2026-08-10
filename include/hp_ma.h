#ifndef HP_MA_H
#define HP_MA_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h> 
#include <ctype.h>
#include  <stddef.h>

#define USERNAME_MAX 50
#define PASSWORD_MAX 50
#define EMAIL_MAX 100
#define FILENAME "hp.txt" 
#define PASSWORDFILENAME "passwords.txt"
#define MAFILENAME "ma.txt" 

//用户信息结构体，用于储存用户的相关信息
typedef struct {
    char name[USERNAME_MAX];               //用户的姓名 
    char qq_email[EMAIL_MAX];              //用户的qq邮箱 
	char password[PASSWORD_MAX];	       //用户的密码 
} HpInfo;

//管理员信息结构体，用于储存管理员的相关信息
typedef struct {
    char name[USERNAME_MAX];              //管理员的姓名 
    char qq_email[EMAIL_MAX];             //管理员的qq邮箱 
	char password[PASSWORD_MAX];	      //管理员的密码 
} MaInfo;

#endif //HP_MA_H
