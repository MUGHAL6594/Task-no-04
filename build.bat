call "C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvarsall.bat" x64
cl.exe /clr /Zi /I"include" src/main.cpp src/Person.cpp src/DataGenerator.cpp /link /SUBSYSTEM:WINDOWS /ENTRY:main /OUT:StudentGradeApp.exe /LIBPATH:"C:\Program Files (x86)\Reference Assemblies\Microsoft\Framework\.NETFramework\v4.7.2"
pause