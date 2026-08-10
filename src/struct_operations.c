#include"common.h"
#include"students.h"
#include"hp_ma.h"


//初始化开发者信息
//dev 开发者信息结构体指针
void initializeDeveloperInfo(DeveloperInfo *dev) {
    strcpy(dev->name, "董康杰");
    strcpy(dev->student_id, "8007124037");
    strcpy(dev->major, "网络空间安全");
    strcpy(dev->class_name, "242班");
}

//打印开发者信息
//dev 开发者信息结构体指针
void printDeveloperInfo(const DeveloperInfo *dev) {
    printf("开发者信息:\n");
    printf("姓名: %s\n", dev->name);
    printf("学号: %s\n", dev->student_id);
    printf("专业: %s\n", dev->major);
    printf("班级: %s\n", dev->class_name);
}
