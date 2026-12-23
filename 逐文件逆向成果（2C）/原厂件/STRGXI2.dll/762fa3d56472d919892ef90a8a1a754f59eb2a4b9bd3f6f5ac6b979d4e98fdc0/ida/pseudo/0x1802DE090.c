__int64 __fastcall sub_1802DE090(const char *a1, const char *a2, int a3, int a4, int a5, int a6, HWND hWnd)
{
  HMODULE ModuleHandleA; // rax
  DWORD ExitCode; // [rsp+50h] [rbp-5E8h] BYREF
  char Drive[4]; // [rsp+54h] [rbp-5E4h] BYREF
  __int64 v11; // [rsp+58h] [rbp-5E0h]
  __int64 v12; // [rsp+60h] [rbp-5D8h]
  char *Ext; // [rsp+68h] [rbp-5D0h]
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-5C8h] BYREF
  struct _STARTUPINFOA StartupInfo; // [rsp+90h] [rbp-5A8h] BYREF
  CHAR CommandLine[272]; // [rsp+100h] [rbp-538h] BYREF
  CHAR Filename[272]; // [rsp+210h] [rbp-428h] BYREF
  char Str[256]; // [rsp+320h] [rbp-318h] BYREF
  char v19[256]; // [rsp+420h] [rbp-218h] BYREF
  char Dir[256]; // [rsp+520h] [rbp-118h] BYREF

  v11 = 0;
  Filename[0] = 0;
  v12 = 0;
  CommandLine[0] = 0;
  memset(&StartupInfo, 0, sizeof(StartupInfo));
  StartupInfo.cb = 104;
  if ( a6 != 0 )
  {
    StartupInfo.dwFlags = 1;
    StartupInfo.wShowWindow = 0;
  }
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( a4 != 0 )
  {
    ModuleHandleA = GetModuleHandleA(nullptr);
    GetModuleFileNameA(ModuleHandleA, Filename, 0x104u);
    splitpath(Filename, Drive, Dir, nullptr, nullptr);
    splitpath(a1, nullptr, nullptr, v19, Str);
    if ( strlen(Str) != 0 )
      Ext = Str;
    else
      Ext = ".exe";
    makepath(Filename, Drive, Dir, v19, Ext);
  }
  else
  {
    strcpy(Filename, a1);
  }
  if ( a3 != 0 )
  {
    strcpy(CommandLine, "\"");
    strcat(CommandLine, Filename);
    strcat(CommandLine, "\"");
  }
  if ( a2 != nullptr )
    strcat(CommandLine, a2);
  ExitCode = 0xFFFFFFFF;
  if ( CreateProcessA(
         nullptr,
         CommandLine,
         nullptr,
         nullptr,
         false,
         0,
         nullptr,
         nullptr,
         &StartupInfo,
         &ProcessInformation) )
  {
    if ( a5 != 0 )
    {
      if ( a6 != 0 && IsWindow(hWnd) )
        ShowWindow(hWnd, 6);
      WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
      if ( a6 != 0 && IsWindow(hWnd) )
        ShowWindow(hWnd, 9);
      GetExitCodeProcess(ProcessInformation.hProcess, &ExitCode);
    }
    else
    {
      CloseHandle(ProcessInformation.hThread);
      CloseHandle(ProcessInformation.hProcess);
      return 0;
    }
  }
  return ExitCode;
}
