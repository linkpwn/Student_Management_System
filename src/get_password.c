#include "common.h"
#include"students.h"
#include"hp_ma.h" 

#include <stdio.h>
#include <string.h>

#define USERNAME_MAX 50
#define PASSWORD_MAX 50
#define EMAIL_MAX 100
#define FILENAME "hp.txt"

// 从文件中检索给定用户名的密码
void get_password(const char *username, char *password) {
    FILE *file = fopen(PASSWORDFILENAME, "r");
    if (file == NULL) {
        perror("无法打开文件");
        return;
    }

    char line[USERNAME_MAX + PASSWORD_MAX + EMAIL_MAX + 3]; // 空格和换行符的额外空间

    while (fgets(line, sizeof(line), file)) {
        char stored_username[USERNAME_MAX], stored_password[PASSWORD_MAX];
        // 只读用户名和密码字段
        if (sscanf(line, "%s %s", stored_username, stored_password) == 2 && strcmp(username, stored_username) == 0) {
            strcpy(password, stored_password);
            fclose(file);
            printf("暗文：%s\n",password); 
        }
    }

    fclose(file);
    return; //找不到用户名
}

