#include <iostream>
#include <unistd.h>
#include <arpa/inet.h>
#include <cstring>

int main() {
    const char* server_ip = "192.168.31.99";  // 服务器（Linux）IP 地址，替换为实际地址
    int server_port = 8080;  // 服务器端口

    // 创建套接字
    int sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (sockfd < 0) {
        std::cerr << "Socket creation failed!" << std::endl;
        return 1;
    }

    // 配置服务器地址
    sockaddr_in server_addr;
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(server_port);
    if (inet_pton(AF_INET, server_ip, &server_addr.sin_addr) <= 0) {
        std::cerr << "Invalid server address!" << std::endl;
        return 1;
    }

    // 连接到服务器
    if (connect(sockfd, (struct sockaddr*)&server_addr, sizeof(server_addr)) < 0) {
        std::cerr << "Connection failed!" << std::endl;
        return 1;
    }

    std::cout << "Connected to server!" << std::endl;

    // 接收数据
    char buffer[1024] = {0};
    int valread = read(sockfd, buffer, 1024);
    std::cout << "Server message: " << buffer << std::endl;

    // 关闭套接字
    close(sockfd);
    return 0;
}
