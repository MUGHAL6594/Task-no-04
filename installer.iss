; Inno Setup Script for Student Grade Management v1.0
; Created for Muhammad hasan raza (VVK)

[Setup]
AppId={{D3B3B3B3-B3B3-B3B3-B3B3-B3B3B3B3B3B3}}
AppName=Student Grade Management
AppVersion=1.0
AppPublisher=VVK
DefaultDirName={commonpf}\VVK\Muhammad_hasan_raza
DefaultGroupName=Student Grade Management
AllowNoIcons=yes
OutputDir=.
OutputBaseFilename=StudentGradeInstaller
Compression=lzma
SolidCompression=yes
ArchitecturesAllowed=x64compatible
ArchitecturesInstallIn64BitMode=x64compatible

[Languages]
Name: "english"; MessagesFile: "compiler:Default.isl"

[Tasks]
Name: "desktopicon"; Description: "{cm:CreateDesktopIcon}"; GroupDescription: "{cm:AdditionalIcons}"; Flags: unchecked

[Files]
Source: "StudentGradeApp.exe"; DestDir: "{app}"; Flags: ignoreversion

[Icons]
Name: "{group}\Student Grade Management"; Filename: "{app}\StudentGradeApp.exe"
Name: "{commondesktop}\Student Grade Management"; Filename: "{app}\StudentGradeApp.exe"; Tasks: desktopicon

[Run]
Filename: "{app}\StudentGradeApp.exe"; Description: "{cm:LaunchProgram,Student Grade Management}"; Flags: nowait postinstall skipifsilent
