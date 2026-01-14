# OpenCV VSCode 项目

这是一个使用OpenCV的C++和Python示例项目。

## 环境配置

- **C++编译器**: MSYS2 ucrt64 g++
- **OpenCV版本**: 4.12.0
- **Python版本**: 3.10 (Windows Python)

## C++ 程序

### 编译
在VSCode中按 `Ctrl+Shift+B`

### 运行
```powershell
cd C:\Users\ZGLNC\Desktop\opencv-vscode\src
.\main.exe
```

### 依赖
- OpenCV头文件: `C:\msys64\home\zjh\vcpkg\installed\x64-mingw-dynamic\include\opencv4`
- OpenCV库文件: `C:\msys64\home\zjh\vcpkg\installed\x64-mingw-dynamic\lib`

## Python 程序

### 运行
```powershell
cd C:\Users\ZGLNC\Desktop\opencv-vscode\python
C:\Users\ZGLNC\AppData\Local\Programs\Python\Python310\python.exe frist.py
```

### 依赖
- opencv-python (已安装)

## 项目结构
```
opencv-vscode/
├── src/              # C++ 源代码
│   └── main.cpp
├── python/           # Python 源代码
│   └── frist.py
├── .vscode/         # VSCode 配置
│   ├── c_cpp_properties.json
│   ├── tasks.json
│   └── settings.json
└── README.md
```

## 注意事项
- 确保PATH环境变量包含OpenCV的bin目录
- 图像路径需要根据实际情况修改
