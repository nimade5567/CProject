#include <iostream>
#include <unistd.h>  // for close
#include <arpa/inet.h>  // for socket functions
#include <cstring>  // for memset
using namespace std;
int main() {
    //创建套接字
    int socket_fd=socket(AF_INET,SOCK_STREAM,0);
    if(socket_fd==-1) {
        cerr << "Socket creation failed" << endl;
    }else {
        cout << "Socket created" << endl;
    }
    //创建服务器结构体
    struct sockaddr_in serv_addr;
    serv_addr.sin_family=AF_INET;
    serv_addr.sin_port=htons(8080);
    serv_addr.sin_addr.s_addr=inet_addr("192.168.31.99");



    //连接到服务器
    if (connect(socket_fd,(struct sockaddr*)&serv_addr,sizeof(serv_addr))<0) {
        cerr << "Connection failed" << endl;
    }else {
        cout << "Connection established" << endl;
    }

    //创建缓冲区接收数据
    const char* message="hello world";
    send(socket_fd,message,strlen(message),0);
    close(socket_fd);
    return 0;
}
