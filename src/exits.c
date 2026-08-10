#include"common.h"
#include"students.h"
#include "hp_ma.h"

// 检查用户名是否已存在的函数
int username_exists(const char *username) {
    FILE *file = fopen(FILENAME, "r");
    if (file == NULL) return 0;

    char line[USERNAME_MAX + PASSWORD_MAX + EMAIL_MAX + 3]; // 空格和换行符的额外空间
    while (fgets(line, sizeof(line), file)) {
        char stored_username[USERNAME_MAX];
        sscanf(line, "%s", stored_username);
        if (strcmp(username, stored_username) == 0) {
            fclose(file);
            return 1;
        }
    }

    fclose(file);
    return 0;
}
