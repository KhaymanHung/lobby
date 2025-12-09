/**
 * @file mainwindow.h
 * @brief 主窗口類的頭文件定義
 * 
 * 此文件定義了 MainWindow 類，這是應用程式的主窗口。
 * 使用 Qt Designer 設計的 UI 文件（mainwindow.ui）來構建界面。
 */

#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QCloseEvent>

QT_BEGIN_NAMESPACE
// 前向聲明：Ui::MainWindow 類由 Qt Designer 自動生成
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

/**
 * @class MainWindow
 * @brief 應用程式的主窗口類
 * 
 * 此類繼承自 QMainWindow，提供應用程式的主窗口功能。
 * 使用 Qt Designer 設計的 UI 文件來構建界面布局。
 * 
 * 功能特性：
 * - 視窗大小固定，無法調整
 * - 禁止直接按 X 關閉視窗
 * - 只能通過"關閉視窗"按鈕來關閉
 */
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    /**
     * @brief 構造函數
     * @param parent 父窗口指針，默認為 nullptr（無父窗口）
     * 
     * 創建主窗口實例並初始化 UI。
     */
    MainWindow(QWidget *parent = nullptr);
    
    /**
     * @brief 析構函數
     * 
     * 清理 UI 資源。
     */
    ~MainWindow();

private slots:
    /**
     * @brief 關閉視窗按鈕的槽函數
     * 
     * 當用戶點擊"關閉視窗"按鈕時，此函數會被調用，
     * 執行視窗關閉操作。
     */
    void onCloseButtonClicked();

private:
    /**
     * @brief UI 對象指針
     * 
     * 指向由 Qt Designer 生成的 UI 類實例，
     * 用於訪問和操作界面上的控件。
     */
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
