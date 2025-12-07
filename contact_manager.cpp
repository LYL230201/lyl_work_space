#include <iostream>
using namespace std;

void showMenu() {
	cout << "=======通讯录功能菜单=======" << endl;
    cout << "********1. 添加联系人********" << endl;
    cout << "********2. 显示联系人********" << endl;
    cout << "********3. 删除联系人********" << endl;
    cout << "********4. 查找联系人********" << endl;
    cout << "********5. 修改联系人********" << endl;
    cout << "********6. 清空联系人********" << endl;
    cout << "********0. 退出通讯录********" << endl;
}

int main(){
	int choice = 0;
	while(true){	
		showMenu();
		cout << "请输入你的选择: ";
		cin >> choice;

		switch(choice){
			case 1:
				break;
			case 2:
				break;
			case 3:
				break;
			case 4:
				break;
			case 5:
				break;
			case 6:
				break;
			case 0:
				cout << "退出通讯录" << endl;
				return 0;
				break;
			default:
				cout << "输入错误，请重新输入！" << endl;
				break;
		}
	}
	return 0;
}
