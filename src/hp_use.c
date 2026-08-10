#include"common.h" 
#include"students.h"
#include"hp_ma.h"

//主菜单函数 
void Menu(){
printf("                                *********************************************\n");
printf("                                *          欢迎使用学生成绩管理系统         *\n");
printf("                                *          可选择序号实行相应的功能         *\n");
printf("                                *********************************************\n");
printf("                                *              1.添加学生信息               *\n");
printf("                                *              2.输出学生信息               *\n");
printf("                                *              3.查询学生信息               *\n");
printf("                                *              4.修改学生信息               *\n");
printf("                                *              5.删除学生信息               *\n");
printf("                                *              6.计算成绩并排名             *\n");
printf("                                *              7.显示帮助信息               *\n");
printf("                                *              8.显示关于信息               *\n");
printf("                                *              9.保存后退出                 *\n");
printf("                                *********************************************\n");
}

//选择功能的函数 
int Selectmenu(){
	//引入功能的变量 
	int n;
	printf("                                请选择您想实现的功能:");
	scanf("%d",&n);
	return n;
}

//录入学生信息的函数 
void Enter(student stu[], int *n, int max_students, int last_saved_n) {
    if (*n >= max_students) {
        printf("学生数组已满，无法添加更多学生。\n");
        return;
    }

    int num;
    printf("请输入您要输入的学生的个数：");
    scanf("%d", &num);

    if (num > max_students - *n) {
        printf("超出学生数组容量，最多可添加%d个学生。\n", max_students - *n);
        num = max_students - *n;
    }

    for (int i = 0; i < num; ++i) {
        // 正确计算当前学生的位置
        int current_student = *n + i + 1;
        printf("请输入第%d个学生的专业:", current_student);
        scanf("%39s", stu[*n + i].subject); // 使用宽度限定符防止溢出
        printf("请输入学生的班级:");
        scanf("%d", &stu[*n + i].class_num);
        printf("请输入学生的姓名:");
        scanf("%29s", stu[*n + i].name);
        printf("请输入学生的学号:");
        scanf("%19s", stu[*n + i].id);
        printf("请输入学生各科的成绩\n");
        printf("C语言：");
        scanf("%f", &stu[*n + i].cyy);
        printf("高数：");
        scanf("%f", &stu[*n + i].math);
        printf("英语：");
        scanf("%f", &stu[*n + i].English);
        printf("政治：");
        scanf("%f", &stu[*n + i].politics);
        printf("心理：");
        scanf("%f", &stu[*n + i].psychology);
        printf("体育：");
        scanf("%f", &stu[*n + i].PE);
    }
    *n += num;
    SaveToFile(stu, *n, last_saved_n); // 操作后保存数据
}


//输出学生信息的函数 
void Puts(student stu[],int n){
	int i=0;
	    printf("                *****************************************************************************************************************************************************************\n");
	    printf("                |\t姓名\t|\t专业\t|\t班级\t|\t学号\t|\tc语言\t|\t高数\t|\t英语\t|\t政治\t|\t心理\t|\t体育\t|\n");
	while(i<n){
	     printStudent(&stu[i]);
	i++;
	}
	   printf("                *****************************************************************************************************************************************************************\n");
}

//查询总成绩的菜单 
void Count_all_menu(student stu[],int n){
	//功能选择变量 
	int select;
	while(1){
	        printf("                                *********************************************\n");
	        printf("                                *              1.按学号查询总成绩           *\n");
	        printf("                                *              2.按姓名查询总成绩           *\n");
	        printf("                                *              0.退出总成绩查询             *\n");
	        printf("                                *********************************************\n");
	        printf("请输入您想选择的功能：");
	        scanf("%d",&select);
	        switch(select){
		        case 1:
		        ALL_id_score(stu,n);
		        break;
		        case 2:
	            ALL_name_score(stu,n);
	            break;
	            case 0:
				return ; 
	        default:
                printf("无效选项，请重新选择。\n");
                
	       }
	}
}

//按学号查询总成绩的函数 
void ALL_id_score(student stu[],int n){
	int i;
	//用于记录输入的学号的位置
	int count = 0;
	//储存输入的学号
	char ID[20]; 
	printf("请输入学生的学号：");
	scanf("%s",ID);
	//总成绩计算函数 
	ALL_score(stu,n);
	for(i=0;i<n;i++){
		if(strcmp(ID,stu[i].id)==0){
			count = i;
			break;
		}
	}
	printf("%0.1f",stu[count].sum);
}

//按姓名查询总成绩的函数
void ALL_name_score(student stu[],int n){
	int i;
	//用于记录输入的姓名的位置 
	int count = 0;
	//储存输入的姓名 
	char NAME[20]; 
	printf("请输入学生的姓名：");
	scanf("%s",NAME);
	//总成绩计算函数 	
	ALL_score(stu,n);
	for(i=0;i<n;i++){
		if(strcmp(NAME,stu[i].name)==0){
			count = i;
			break;
		}
	}
	printf("%0.1f",stu[count].sum);
}

//计算总成绩的函数 
void ALL_score(student stu[],int n){
	int i;
	for(i=0;i<n;i++){
		stu[i].sum=stu[i].cyy+stu[i].math+stu[i].English+stu[i].politics+stu[i].psychology+stu[i].PE;
	} 
}  

//查询平均成绩的菜单 
void Count_ev_menu(student stu[],int n){
	int select;
	while(1){
	        printf("                                *********************************************\n");
	        printf("                                *              1.按学号查询平均成绩         *\n");
	        printf("                                *              2.按姓名查询平均成绩         *\n");
	        printf("                                *              0.退出平均成绩查询           *\n");
	        printf("                                *********************************************\n");
	        printf("请输入您想选择的功能：");
	        scanf("%d",&select);
	        switch(select){
		        case 1:
		        EV_id_score(stu,n); 
		        break;
		        case 2:
	            EV_name_score(stu,n); 
	            break;
	            case 0:
				return ; 
	        default:
                printf("无效选项，请重新选择。\n");
                
	       }
	}
}

//按学号查询平均数的函数 
void EV_id_score(student stu[],int n){
	int i;
	//用于记录输入学生的位置 
	int count = 0;
	//用于储存输入学生的学号 
	char ID[20]; 
	printf("请输入学生的学号：");
	scanf("%s",ID);
	//计算平均数的函数 
	EV_score(stu,n);
	for(i=0;i<n;i++){
		if(strcmp(ID,stu[i].id)==0){
			count = i;
			break;
		}
	}
	printf("%0.1f",stu[count].course_av);
}

//按姓名查询平均数的函数 
void EV_name_score(student stu[],int n){
	int i;
	//用于记录输入学生的位置
	int count = 0;
	//用于储存输入学生的姓名 
	char NAME[20]; 
	printf("请输入学生的姓名：");
	scanf("%s",NAME);
	//计算平均数的函数
	EV_score(stu,n);
	for(i=0;i<n;i++){
		if(strcmp(NAME,stu[i].name)==0){
			count = i;
			break;
		}
	}
	printf("%0.1f",stu[count].course_av);
}

//计算平均数的函数 
void EV_score(student stu[],int n){
	int i;
	//计算总成绩的函数 
	ALL_score(stu,n);
	for(i=0;i<n;i++){
		stu[i].course_av=(stu[i].sum/6);
	}
}   

//输出查询结果的菜单
void check(student stu[],int n){
	//选择功能的变量 
	int select;
	while(1){
	        printf("                                *********************************************\n");
	        printf("                                *              1.按学号查询成绩             *\n");
	        printf("                                *              2.按姓名查询成绩             *\n");
	        printf("                                *              0.退出成绩查询               *\n");
	        printf("                                *********************************************\n");
	        printf("请输入您想选择的功能：");
	        scanf("%d",&select);
	        switch(select){
		        case 1:
		        Output1(stu,n);
		        break;
		        case 2:
	            Output2(stu,n);
	            break;
	            case 0:
				return ; 
	        default:
                printf("无效选项，请重新选择。\n");
                
	       }
	}
}

//按学号查询的函数 
void Output1(student stu[],int n){
	int i;
	//储存输入的学号 
	char ID[20];
	printf("请输入您想查询的学号:");
	scanf("%s",ID);
	for(i=0;i<n;i++){
		if(strcmp(ID,stu[i].id)==0){
			break;
		}
    }
	    printf("                *****************************************************************************************************************************************************************\n");
	    printf("                |\t姓名\t|\t专业\t|\t班级\t|\t学号\t|\tc语言\t|\t高数\t|\t英语\t|\t政治\t|\t心理\t|\t体育\t|\n");
        printStudent(&stu[i]);
        printf("                *****************************************************************************************************************************************************************\n");
}

//按姓名查询的函数
void Output2(student stu[],int n){
	int i;
	//储存输入的姓名
	char NAME[50];
	printf("请输入您想查询的姓名:");
	scanf("%s",NAME);
	for(i=0;i<n;i++){
		if(strcmp(NAME,stu[i].name)==0){
			break;
		}
    }
	    printf("                *****************************************************************************************************************************************************************\n");
	    printf("                |\t姓名\t|\t专业\t|\t班级\t|\t学号\t|\tc语言\t|\t高数\t|\t英语\t|\t政治\t|\t心理\t|\t体育\t|\n");
		printStudent(&stu[i]);
        printf("                *****************************************************************************************************************************************************************\n");
}

//排序函数的菜单 
void Ranking(student stu[],int n){
	//功能选择的变量 
	int select;
	while(1){
	        printf("                                *********************************************\n");
	        printf("                                *              1.计算平均成绩               *\n");
	        printf("                                *              2.计算总成绩                 *\n");
	        printf("                                *              3.按平均成绩排名             *\n");
	        printf("                                *              4.按总成绩排名               *\n");
	        printf("                                *              0.退出(排名请在主菜单查询)   *\n");
	        printf("                                *********************************************\n");
	        printf("请输入您想选择的功能：");
	        scanf("%d",&select);
	        switch(select){
		        case 1:
		        Count_ev_menu(stu,n); 
		        break;
		        case 2:
	            Count_all_menu(stu,n); 
	            break;
	            case 3:
	            Ranking_ev(stu,n); 
	            break;
	            case 4:
				Ranking_all(stu,n); 
				break;
	            case 0:
				return ; 
	        default:
                printf("无效选项，请重新选择。\n");
                
	       }
	}
	 
}

//按平均成绩排序的函数 
void Ranking_ev(student stu[],int n){
	int i,j;
	//用于交换数字的中间变量 
	int temp1=0;
	//用于交换字符串的中间变量 
	char temp2[20];
	//平均成绩计算函数 
	EV_score(stu,n);
	for(i=0;i<n-1;i++){
		for(j=0;j<n-i-1;j++){
			if(stu[j].course_av-stu[j+1].course_av<0){
				//交换姓名 
				strcpy(temp2,stu[j].name);
				strcpy(stu[j].name,stu[j+1].name);
				strcpy(stu[j+1].name,temp2);
				
				//交换姓专业 
				strcpy(temp2,stu[j].subject);
				strcpy(stu[j].subject,stu[j+1].name);
				strcpy(stu[j+1].subject,temp2);
				
				//交换姓班级 
				temp1=stu[j].class_num;
				stu[j].class_num=stu[j+1].class_num;
				stu[j+1].class_num=temp1;
				
				//交换姓学号
				strcpy(temp2,stu[j].id);
				strcpy(stu[j].id,stu[j+1].id);
				strcpy(stu[j+1].id,temp2);
				
				//交换姓c语言成绩 
				temp1=stu[j].cyy;
				stu[j].cyy=stu[j+1].cyy;
				stu[j+1].cyy=temp1;
				
				//交换姓高数成绩 
				temp1=stu[j].math;
				stu[j].math=stu[j+1].math;
				stu[j+1].math=temp1;
				
				//交换英语成绩 
				temp1=stu[j].English;
				stu[j].English=stu[j+1].English;
				stu[j+1].English=temp1;
				
				//交换政治成绩 
				temp1=stu[j].politics;
				stu[j].politics=stu[j+1].politics;
				stu[j+1].politics=temp1;
				
				//交换心理成绩 
				temp1=stu[j].psychology;
			    stu[j].psychology=stu[j+1].psychology;
			    stu[j+1].psychology=temp1;
				
				//交换体育成绩 
				temp1=stu[j].PE;
				stu[j].PE=stu[j+1].PE;
				stu[j+1].PE=temp1;
			}
		}
	}
    printf("排序完成。") ; 
}

//按总成绩排序的函数  
void Ranking_all(student stu[],int n){
	int i,j;
	//用于交换数字的中间变量 
	int temp1=0;
	//用于交换字符串的中间变量 
	char temp2[20];
	//总成绩计算函数 	
	ALL_score(stu,n);
	for(i=0;i<n-1;i++){
		for(j=0;j<n-i-1;j++){
			if(stu[j].sum-stu[j+1].sum<0){
				//交换姓名 
				strcpy(temp2,stu[j].name);
				strcpy(stu[j].name,stu[j+1].name);
				strcpy(stu[j+1].name,temp2);
				
				//交换姓专业 	
				strcpy(temp2,stu[j].subject);
				strcpy(stu[j].subject,stu[j+1].name);
				strcpy(stu[j+1].subject,temp2);
				
				//交换姓班级 
				temp1=stu[j].class_num;
				stu[j].class_num=stu[j+1].class_num;
				stu[j+1].class_num=temp1;
				
				//交换姓学号
				strcpy(temp2,stu[j].id);
				strcpy(stu[j].id,stu[j+1].id);
				strcpy(stu[j+1].id,temp2);
				
			    //交换姓c语言成绩 
				temp1=stu[j].cyy;
				stu[j].cyy=stu[j+1].cyy;
				stu[j+1].cyy=temp1;
				
				//交换姓高数成绩
				temp1=stu[j].math;
				stu[j].math=stu[j+1].math;
				stu[j+1].math=temp1;
				
				//交换英语成绩
				temp1=stu[j].English;
				stu[j].English=stu[j+1].English;
				stu[j+1].English=temp1;
				
				//交换政治成绩 
				temp1=stu[j].politics;
				stu[j].politics=stu[j+1].politics;
				stu[j+1].politics=temp1;
				
				//交换心理成绩 
				temp1=stu[j].psychology;
			    stu[j].psychology=stu[j+1].psychology;
			    stu[j+1].psychology=temp1;
				
				//交换体育成绩 
				temp1=stu[j].PE;
				stu[j].PE=stu[j+1].PE;
				stu[j+1].PE=temp1;
			}
		}
	}
    printf("排序完成。") ; 
}

//删除学生信息的函数 
void Delete(student stu[],int *n){
	int i,j;
	//用于记录输入姓名的位置 
	int count;
	//储存输入的姓名 
	char name[20];
	printf("请输入您想删除的学生信息的姓名:");
	scanf("%s",name);
	for(i=0;i<*n;i++){
		//遍历查询输入的姓名 
		if(strcmp(stu[i].name,name)==0){
			count = i;
			for(j=count;j<*n-1;j++){
				//把输入后的所有人的信息向前移一位 
				strcpy(stu[j].name,stu[j+1].name);
				strcpy(stu[j].subject,stu[j+1].subject);
				strcpy(stu[j].id,stu[j+1].id);
				stu[j].class_num=stu[j+1].class_num;
				stu[j].cyy=stu[j+1].cyy;
				stu[j].math=stu[j+1].math;
				stu[j].English=stu[j+1].English;
				stu[j].politics=stu[j+1].politics;
				stu[j].psychology=stu[j+1].psychology;
				stu[j].PE=stu[j+1].PE;
			}
			//更新学生的数量 
			(*n)--;
			printf("学生信息删除成功。"); 
		}
	} 
}

// 将学生数据保存到文件
void SaveToFile(student stu[], int n, int last_saved_n) {
    FILE *file = fopen(STUDENT_FILE, "a");
    if (file == NULL) {
        perror("无法打开文件");
        return;
    }

    for (int i = last_saved_n; i < n; ++i) {
        fprintf(file, "%d %s %s %s %.1f %.1f %.1f %.1f %.1f %.1f\n",
                stu[i].class_num,
                stu[i].id,
                stu[i].name,
                stu[i].subject,
                stu[i].cyy, stu[i].math, stu[i].English, stu[i].politics, stu[i].psychology, stu[i].PE);
    }
    fclose(file);
}

// 从文件加载学生数据
void LoadFromFile(student stu[], int *n, int max_students) {
    FILE *file = fopen(STUDENT_FILE, "r");
    if (file == NULL) {
        // 文件不存在或无法打开，初始化 n 为 0
        *n = 0;
        return;
    }

    *n = 0; // 初始化 n 为 0
    while (*n < max_students && fscanf(file, "%d %s %s %s %f %f %f %f %f %f",
                                       &stu[*n].class_num,
                                       stu[*n].id,
                                       stu[*n].name,
                                       stu[*n].subject,
                                       &stu[*n].cyy, 
                                       &stu[*n].math, 
                                       &stu[*n].English, 
                                       &stu[*n].politics, 
                                       &stu[*n].psychology, 
                                       &stu[*n].PE) == 10) {
        (*n)++;
    }
    fclose(file);
}

// 打印单个学生的详细信息
void printStudent(const student *s) {
printf("                |\t%s\t \t%s\t \t%d\t    %s\t \t%.1f\t \t%.1f\t \t%.1f\t \t%.1f\t \t%.1f\t \t%.1f\t|\n",    
           s->name, s->subject, s->class_num, s->id, s->cyy, s->math, s->English, s->politics, s->psychology, s->PE);
}

//修改学生信息的函数 
void Modify(student stu[], int n,int last_saved_n) {
	//储存输入的姓名 
    char name[50];
    int found = 0;
    int index;

    printf("请输入您想修改的学生信息的姓名:");
    scanf("%s", name);

    // 查找学生
    for (index = 0; index < n; ++index) {
        if (strcmp(stu[index].name, name) == 0) {
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("未找到该姓名的学生。\n");
        return;
    }

    // 显示当前学生信息
    printf("当前学生信息如下:\n");
    printStudent(&stu[index]);

    // 提供修改选项
    int choice;
    while (1) {
        printf("\n请选择您想要修改的信息（输入数字）:\n");
        printf("1. 专业\n2. 班级\n3. 学号\n4. c语言成绩\n5. 高数成绩\n6. 英语成绩\n7. 政治成绩\n8. 心理成绩\n9. 体育成绩\n0. 完成修改并保存\n");
        printf("您的选择: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("请输入新的专业:");
                scanf("%s", stu[index].subject);
                break;
            case 2:
                printf("请输入新的班级:");
                scanf("%d", &stu[index].class_num);
                break;
            case 3:
                printf("请输入新的学号:");
                scanf("%s", stu[index].id);
                break;
            case 4:
                printf("请输入新的c语言成绩:");
                scanf("%f", &stu[index].cyy);
                break;
            case 5:
                printf("请输入新的高数成绩:");
                scanf("%f", &stu[index].math);
                break;
            case 6:
                printf("请输入新的英语成绩:");
                scanf("%f", &stu[index].English);
                break;
            case 7:
                printf("请输入新的政治成绩:");
                scanf("%f", &stu[index].politics);
                break;
            case 8:
                printf("请输入新的心理成绩:");
                scanf("%f", &stu[index].psychology);
                break;
            case 9:
                printf("请输入新的体育成绩:");
                scanf("%f", &stu[index].PE);
                break;
            case 0:
                printf("完成修改。\n");

                // 更新总成绩和平均成绩
                ALL_score(stu, n);
                EV_score(stu, n);

                // 保存更改
               SaveToFile(stu, n, last_saved_n);

                return; // 直接返回以结束函数
            default:
                printf("无效选项，请重新选择。\n");
        }
    }
}
