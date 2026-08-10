#include"common.h"
#include"students.h"
#include"hp_ma.h"

// 用于登录现有管理员的功能
int ma_log() {
    char username[USERNAME_MAX], password[PASSWORD_MAX], line[USERNAME_MAX + PASSWORD_MAX + EMAIL_MAX + 3];
    int flag; 
    int success = 0;
    do {
        printf("请输入管理员名: ");
        if (scanf("%49s", username) != 1) {
            // 如果输入失败，清空输入缓冲区并让管理员重新输入
            while (getchar() != '\n');
            printf("无效的输入，请重试。\n");
            continue;
        }
    
        
        printf("请输入密码: ");
        if (scanf("%49s", password) != 1) {
            // 如果输入失败，清空输入缓冲区并让管理员重新输入
            while (getchar() != '\n');
            printf("无效的输入，请重试。\n");
            continue;
        }
        
         // 在读取模式下打开文件并检查匹配的管理员名和密码
        FILE *ma_file = fopen(MAFILENAME, "r");
        if (ma_file == NULL) {
            perror("无法打开文件");
            return 0;
        }

        while (fgets(line, sizeof(line), ma_file)) {
            char stored_username[USERNAME_MAX], stored_password[PASSWORD_MAX];
            sscanf(line, "%s %s", stored_username, stored_password);

            if (strcmp(username, stored_username) == 0 && strcmp(password, stored_password) == 0) {
                success = 1;
                break;
            }
        }

        fclose(ma_file);
        if (!success) {
        	while (getchar() != '\n');
                printf("用管理员名或密码错误。\n");
                printf("您是否想重试？\n"); 
                printf("继续请输入0，退出请输入1");
                scanf("%d",&flag); 
                continue;}
    } while (!success && flag == 1);           
                
    if (success) {
        printf("登录成功！\n");
        return 1;
    } else {
        return 0;
    }
}
