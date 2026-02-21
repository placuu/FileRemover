# 🗑️ File Remover

Desktop application for automatically removing old files from selected folders based on modification date.

![Screenshot](FileRemover.png) 

## 📌 About This Project

This is an **educational/portfolio project** created to learn:
- Qt Framework for C++ desktop applications
- File system operations with QDir and QFileInfo
- Date-based file filtering
- Custom UI styling with QPalette
- Qt signal/slot mechanism

## 🚀 Features

- **Folder Selection** - Choose any folder using native file dialog
- **Date-Based Filtering** - Remove files older than selected date
- **Safe Preview** - See folder path before deletion
- **Automatic Cleanup** - Removes all files matching criteria
- **Custom UI Theme** - Blue-themed interface with custom colors
- **Date Picker** - Easy date selection with calendar widget

## ⚠️ Important Warning

**This application PERMANENTLY deletes files!**

- ❌ Files are NOT moved to Recycle Bin
- ❌ Deleted files CANNOT be recovered
- ⚠️ Always double-check the selected folder and date
- 💡 Consider backing up important data before use

**Use with caution!**

## 💻 Requirements

- Windows 10/11 (or Linux/macOS with Qt)
- Qt 5.15+ or Qt 6.x
- C++17 or higher
- Qt Widgets module

## 📖 How to Use

1. Launch the application
2. Click **"Path"** button to select a folder
3. Set the cutoff date using the date picker (default: today)
4. Click **"Delete"** button
5. All files **older than the selected date** will be permanently removed
6. Confirmation message appears when complete

### Example:
```
Selected folder: C:/Users/YourName/Downloads
Selected date: 2025-02-01
Result: All files modified before February 1, 2025 will be deleted
```

## 🛠️ Technologies Used

- **C++17** - Programming language
- **Qt Framework** - GUI framework
- **Qt Widgets** - UI components
- **QDir/QFileInfo** - File system operations
- **QDate** - Date handling
- **QPalette** - Custom styling

## 📚 What I Learned

- Working with Qt Framework and Qt Widgets
- File system operations in C++ with Qt
- Date comparisons and filtering
- Qt signal/slot connection mechanism
- Custom UI styling with QPalette
- QFileDialog for native folder selection
- QDir and QFileInfo for file metadata
- Qt Designer for UI creation