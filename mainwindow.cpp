/**
 * @file mainwindow.cpp
 * @brief 主窗口類的實現文件
 * 
 * 此文件實現了 MainWindow 類的所有方法，
 * 包括窗口的初始化和資源清理。
 */

#include "mainwindow.h"
#include "ui_mainwindow.h"

/**
 * @brief MainWindow 構造函數實現
 * @param parent 父窗口指針
 * 
 * 此函數執行以下操作：
 * 1. 調用基類構造函數初始化 QMainWindow
 * 2. 創建 UI 對象實例
 * 3. 設置 UI（從 mainwindow.ui 文件加載界面設計）
 * 4. 設置視窗大小固定，禁止調整大小
 * 5. 連接按鈕信號到槽函數
 * 6. 通過程式碼設置界面控件的初始值
 */
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)                    // 調用基類構造函數
    , ui(new Ui::MainWindow)                 // 創建 UI 對象實例
{
    // 從 UI 文件加載界面設計並設置到當前窗口
    ui->setupUi(this);
    
    // 移除原生的關閉按鈕（標題欄的 X 按鈕）
    setWindowFlags(windowFlags() | Qt::CustomizeWindowHint | Qt::WindowMinimizeButtonHint);
    setWindowFlags(windowFlags() & ~Qt::WindowCloseButtonHint);
    
    // 設置視窗大小固定，禁止用戶調整視窗大小
    setFixedSize(width(), height());
    
    // 連接"關閉視窗"按鈕的點擊信號到槽函數
    // 當按鈕被點擊時，會調用 onCloseButtonClicked() 函數
    connect(ui->closeButton, &QPushButton::clicked, this, &MainWindow::onCloseButtonClicked);
    
    // 由程式碼設置顯示的文字
    // 注意：此處的文字是在程式碼中動態設置的，而不是在 UI 文件中定義
    ui->label->setText("Qt5 test");
}

/**
 * @brief MainWindow 析構函數實現
 * 
 * 清理 UI 對象，釋放資源。
 * 由於 ui 是通過 new 創建的，需要在析構函數中 delete。
 */
MainWindow::~MainWindow()
{
    // 釋放 UI 對象資源
    delete ui;
}

/**
 * @brief 關閉視窗按鈕的槽函數
 * 
 * 當用戶點擊"關閉視窗"按鈕時，此函數會被調用，直接關閉視窗。
 */
void MainWindow::onCloseButtonClicked()
{
    // 關閉視窗
    close();
}

// 包含 MOC 生成的元對象代碼
// 使用 Qt 標準的 .moc 文件方式，將 MOC 代碼整合到同一個文件中
#include "mainwindow.moc"
