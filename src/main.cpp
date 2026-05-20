#using <System.dll>
#using <System.Windows.Forms.dll>
#using <System.Drawing.dll>
#using <System.Data.dll>
#using <Microsoft.VisualBasic.dll>
#include <iomanip>
#include "../include/MyForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThread]
int main(array<String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    
    StudentGradeApp::MyForm^ form = gcnew StudentGradeApp::MyForm();
    Application::Run(form);
    
    return 0;
}
