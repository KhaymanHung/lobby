# Lobby - Qt5 主視窗應用程式

這是一個使用 Qt5 開發的 Windows 桌面應用程式，展示了自訂視窗控制的功能。

## 功能特性

- ✨ 移除了視窗原生的關閉按鈕(標題欄的 X 按鈕)
- 🎯 自訂關閉按鈕位於視窗右下角
- 🔒 視窗大小固定，無法調整
- 📐 關閉按鈕尺寸為 90x45(寬度是高度的2倍)

## 開發環境

- **IDE**: Visual Studio 2022
- **框架**: Qt 5.15.2
- **編譯器**: MSVC 2019 64-bit (v143)
- **平台**: Windows 10/11

## 專案結構

```
lobby/
├── main.cpp              # 應用程式入口點
├── mainwindow.h          # 主視窗類頭文件
├── mainwindow.cpp        # 主視窗類實現
├── mainwindow.ui         # Qt Designer UI 文件
├── pch.h                 # 預編譯標頭檔
├── lobby.sln             # Visual Studio 解決方案
├── lobby.vcxproj         # Visual Studio 專案文件
└── lobby.vcxproj.filters # Visual Studio 篩選器
```

## 編譯說明

### 先決條件

1. 安裝 Qt 5.15.2 (MSVC 2019 64-bit)
2. 安裝 Visual Studio 2022
3. 確保 Qt 安裝路徑為 `D:\Qt\5.15.2\msvc2019_64`(或修改 `.vcxproj` 中的 `QtDir` 變數)

### 編譯步驟

1. 用 Visual Studio 2022 開啟 `lobby.sln`
2. 選擇建置配置(Debug 或 Release)
3. 選擇平台(Win32 或 x64)
4. 按 F7 或選擇「建置」→「建置方案」

### VS Code 支援

專案包含 `.vscode/c_cpp_properties.json` 配置文件，支援在 VS Code 中進行代碼編輯和 IntelliSense。

## 技術細節

### 移除原生關閉按鈕

使用 Qt 的視窗標誌來移除標題欄的關閉按鈕：

```cpp
setWindowFlags(windowFlags() | Qt::CustomizeWindowHint | Qt::WindowMinimizeButtonHint);
setWindowFlags(windowFlags() & ~Qt::WindowCloseButtonHint);
```

### 自訂關閉按鈕

- 位置：右下角 (x=690, y=545)
- 尺寸：90x45 像素
- 功能：點擊後直接關閉視窗

## 授權

此專案僅供學習和參考使用。

## 作者

KhaymanHung
