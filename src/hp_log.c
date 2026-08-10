#include"common.h"
#include"students.h"
#include"hp_ma.h"

// 用于登录现有用户的功能
int hp_log() {
    char username[USERNAME_MAX], password[PASSWORD_MAX], line[USERNAME_MAX + PASSWORD_MAX + EMAIL_MAX + 3];
    int choice, success = 0;
    int key=3;
    do {
        printf("请输入用户名: ");
        if (scanf("%49s", username) != 1) {
            // 如果输入失败，清空输入缓冲区并让用户重新输入
            while (getchar() != '\n');
            printf("无效的输入，请重试。\n");
            continue;
        }

        printf("请输入密码: ");
        if (scanf("%49s", password) != 1) {
            // 如果输入失败，清空输入缓冲区并让用户重新输入
            while (getchar() != '\n');
            printf("无效的输入，请重试。\n");
            continue;
        }

        // 在读取模式下打开文件并检查匹配的用户名和密码
        FILE *file = fopen(PASSWORDFILENAME, "r");
        if (file == NULL) {
            perror("无法打开文件");
            return 1;
        }

        while (fgets(line, sizeof(line), file)) {
            char stored_username[USERNAME_MAX], stored_password[PASSWORD_MAX];
            sscanf(line, "%s %s", stored_username, stored_password);
            caesarDecrypt(stored_password,key);
            reverseDecrypt(stored_password);
            transpositionDecrypt(stored_password,key);
            xorDecrypt(stored_password, (char)key);
        
            if (strcmp(username, stored_username) == 0 && strcmp(password, stored_password) == 0) {
                success = 1;
                break;
            }
        }

        fclose(file);

        if (!success) {
            printf("用户名或密码错误。\n");
            printf("请选择:\n1. 重新输入\n2. 忘记密码\n3. 退出\n");
            if (scanf("%d", &choice) != 1 || (choice < 1 || choice > 3)) {
                // 如果输入的不是数字或不在范围内，清空输入缓冲区
                while (getchar() != '\n');
                printf("无效的选择，请重试。\n");
                continue;
            }

            switch (choice) {
                case 1:
                    // 用户选择重新输入，继续循环
                    break;
                case 2:
                    // 用户选择了忘记密码，这里应该调用相应的函数处理忘记密码逻辑
                    get_password(username,password); 
                    return 1;
                case 3:
                    // 用户选择退出
                    return 1;
            }
        }
    } while (!success && choice == 1); // 当登录不成功且用户选择重新输入时循环

    if (success) {
        printf("登录成功！\n");
        return 0;
    } else {
        return 1;
    }
}
