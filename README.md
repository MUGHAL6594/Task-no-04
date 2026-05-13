# Student Grade Management System v1.0 (GUI)

This is Task 4 (v4) of the Student Grade Management project. It features a Graphical User Interface (GUI) built with **C++/CLI (WinForms)** to meet the specific "Windows Form" requirements while strictly avoiding C# source code.

## ✨ Features
- **Graphical User Interface:** Modern Windows Form with menus and text area.
- **File Operations:**
  - `File -> Read from File...`: Open any student data file using `OpenFileDialog`.
  - `File -> Save to File...`: Save current text to a file using `SaveFileDialog`.
- **Encryption/Decryption:**
  - `Encryption -> Set Key...`: Set a security key for XOR encryption.
  - Files are automatically decrypted when read (if key matches) and encrypted when saved.
- **About/Exit:** standard menus for program info and closure.
- **Console Logic Integration:** Uses the robust `Person` class and `DataGenerator` from previous versions.

## 🛠️ How to Compile (Windows / Visual Studio)
1. Open Visual Studio.
2. Create a new **CLR Empty Project (.NET Framework)**.
3. Add the files from `v4/include` and `v4/src` to the project.
4. Set the **Subsystem** to `Windows (/SUBSYSTEM:WINDOWS)` in Project Properties -> Linker -> System.
5. Set the **Entry Point** to `main` in Project Properties -> Linker -> Advanced.
6. Ensure **Common Language Runtime Support** is set to `/clr` in Project Properties -> General.
7. Add a reference to `Microsoft.VisualBasic` (Project -> Add Reference -> Assemblies -> Framework). This is required for the simple key input dialog.
8. Build the project in `Release` mode.

## 📦 Creating the Installer
1. Install [Inno Setup](https://jrsoftware.org/isinfo.php).
2. Open `installer.iss` in Inno Setup.
3. Update the `Source` path in the `[Files]` section to point to your compiled `StudentGradeApp.exe`.
4. Click **Compile**.
5. The installer will be generated as `StudentGradeInstaller.exe`.

## 📍 Installation Path
The installer is configured to install to:
`C:\Program Files\VVK\Muhammad_hasan_raza\`

---
**Creator:** Muhammad hasan raza  
**Organization:** VVK
