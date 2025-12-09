/**
 * @file main.cpp
 * @brief 應用程式主入口點
 * 
 * 此文件包含應用程式的 main 函數，負責初始化 Qt 應用程式
 * 並創建並顯示主窗口。
 */

#include <QApplication>
#include "mainwindow.h"

/**
 * @brief 應用程式主函數
 * @param argc 命令行參數數量
 * @param argv 命令行參數陣列
 * @return 應用程式退出碼
 * 
 * 此函數執行以下操作：
 * 1. 創建 QApplication 實例（Qt 應用程式的核心）
 * 2. 創建主窗口實例
 * 3. 顯示主窗口
 * 4. 進入 Qt 事件循環，處理用戶交互
 */
int main(int argc, char *argv[])
{
    // 創建 Qt 應用程式實例，必須在創建任何 Qt 控件之前初始化
    QApplication app(argc, argv);

    // 創建主窗口實例
    MainWindow window;
    
    // 顯示主窗口
    window.show();

    // 進入 Qt 事件循環，開始處理用戶交互和系統事件
    // exec() 會阻塞直到應用程式退出
    return app.exec();
}
