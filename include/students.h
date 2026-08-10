#ifndef STUDENTS_H 
#define STUDENTS_H

#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<conio.h>
#define student_num 30
#define STUDENT_FILE "students.dat"                   // 存储学生信息的文件名

typedef struct {
	    int class_num;                                 //班级
	    char id[20];                                   //学号
	    char name[50];                                 //姓名
	    char subject[20];                              //专业 
	    float cyy;                                     //c语言分数
	    float math;                                    //高数的分数 
		float English;                                 //英语的分数   
		float politics;                                //政治的分数
		float psychology;                              //心理的分数
		float PE;                                      //体育的分数 
	    float sum;                                     //总成绩 
	    float course_av;                               //每个学生的平均成绩 
}student; 

void Menu();                                           //菜单设置 
int Selectmenu();                                      //功能的选择 
void Enter(student stu[],int *n,int max_students,int last_saved_n);//录入学生信息
void Puts(student stu[],int n);                        //输出学生信息 
void ALL_score(student stu[],int n);                   //计算学生的总成绩 
void ALL_id_score(student stu[],int n);                //按学号查询学生的总成绩
void ALL_name_score(student stu[],int n);              //按姓名查询学生的总成绩 
void EV_score(student stu[],int n);                    //计算学生的平均成绩 
void EV_id_score(student stu[],int n);                 //按学号查询学生的平均成绩 
void EV_name_score(student stu[],int n);               //按姓名查询学生的平均成绩 
void Output1(student stu[],int n);                     //输出按学号查询的结果 
void Output2(student stu[],int n);                     //输出按姓名输出的结果 
void check(student stu[],int n);                       //输出查询结果的菜单 
void Ranking(student stu[],int n);                     //成绩计算并并排名的菜单 
void Delete(student stu[],int *n);                     //删除学生信息
void Modify(student stu[],int n,int last_saved_n);     //修改学生信息
void Ranking_ev(student stu[],int n);                  //按平均成绩排名 
void Ranking_all(student stu[],int n);                 //按总成绩排名 
void Count_ev_menu(student stu[],int n);               //计算平均成绩的菜单 
void Count_all_menu(student stu[],int n);              //计算的总成绩菜单 
void SaveToFile(student stu[], int n,int last_saved_n);// 将学生数据保存到文件   
void LoadFromFile(student stu[], int *n,int max_students);// 从文件加载学生数据
void printStudent(const student *s);                   // 打印单个学生的详细信息
int call_en_or_de();                                  //调用加密解密函数 
int hp_log();                                         //调用用户登录函数
int ma_log();                                         //调用管理员登录函数
int hp_register();                                    //调用用户注册函数
int ma_register();                                    //调用管理员注册函数
void enter_menu();                                     //进入系统菜单 
int hp_students();                                     //用户进入系统后页面 
void get_password();                                   //获取暗文 
void displayHelp1();                                   //显示用户帮助信息
void displayAbout1();                                   //显示关于 
int username_exists();                                  //检查用户名是否重复 
#endif //STUDENTS_H

