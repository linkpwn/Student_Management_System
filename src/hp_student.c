#include"common.h"
#include"students.h"
#include"hp_ma.h"

int hp_students(){
	int n = 0;
	int last_saved_n = 0; // 跟踪上次保存的学生数量
	student stu[student_num];
	//加载现有数据
	LoadFromFile(stu, &n,student_num);
	last_saved_n = n;
	while(1){
	Menu();	
	int ch=Selectmenu();
	switch(ch){
		case 1: 
		Enter(stu,&n,student_num,last_saved_n);
		last_saved_n = n; // 更新上次保存的学生数量
		break;
		case 2:
		Puts(stu,n);//输出学生信息 
		break;
		case 3:
	    check(stu,n);//输出查询结果的菜单 
	    break; 
	    case 4:
		Modify(stu,n,last_saved_n);// 操作后保存数据            
		break;
		case 5:
		Delete(stu,&n);
		SaveToFile(stu, n, last_saved_n); // 操作后保存数据
		last_saved_n = n;
		break; 
		case 6:
		Ranking(stu,n);
		SaveToFile(stu, n, last_saved_n);// 操作后保存数据
		last_saved_n = n;
		break;
		case 7:
		displayHelp1(); //显示帮助信息
		break;
		case 8:
		displayAbout1();//显示关于信息
		break;
		case 9:	
		SaveToFile(stu, n,last_saved_n);// 退出后保存数据
		return 0;   
	default:
		printf("无效选项，请重新选择。\n");
	}
	}
	return 0;
}  
