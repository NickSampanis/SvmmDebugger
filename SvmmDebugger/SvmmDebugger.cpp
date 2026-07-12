// SvmmDebugger.cpp : Defines the entry point for the application.
//

#include "framework.h"
#include "SvmmDebugger.h"

#define MAX_LOADSTRING 100

#pragma comment(lib, "SvmmDebuggerGui.lib")


extern "C" __declspec(dllimport) int QtMain(int argc, char* argv[]);

int APIENTRY wWinMain(_In_ HINSTANCE hInstance,
                     _In_opt_ HINSTANCE hPrevInstance,
                     _In_ LPWSTR    lpCmdLine,
                     _In_ int       nCmdShow)
{

    QtMain(0, NULL);

    return 0;
}
