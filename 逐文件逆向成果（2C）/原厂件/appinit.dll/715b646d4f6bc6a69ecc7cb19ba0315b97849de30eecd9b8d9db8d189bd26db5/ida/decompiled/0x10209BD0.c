DWORD __stdcall sub_10209BD0(LPSTR lpCommandLine, int a2)
{
  char *v2; // eax
  DWORD result; // eax
  DWORD LastError; // eax
  HLOCAL v5; // esi
  void **v6; // eax
  void *v7; // edx
  int v8; // ecx
  int v9[5]; // [esp-18h] [ebp-B0h] BYREF
  int v10; // [esp-4h] [ebp-9Ch]
  int v11; // [esp+0h] [ebp-98h] BYREF
  struct _STARTUPINFOA StartupInfo; // [esp+10h] [ebp-88h] BYREF
  struct _PROCESS_INFORMATION ProcessInformation; // [esp+54h] [ebp-44h] BYREF
  CHAR Buffer[4]; // [esp+64h] [ebp-34h] BYREF
  int v15; // [esp+68h] [ebp-30h]
  void *Block[4]; // [esp+6Ch] [ebp-2Ch] BYREF
  size_t v17; // [esp+7Ch] [ebp-1Ch]
  unsigned int v18; // [esp+80h] [ebp-18h]
  int *v19; // [esp+88h] [ebp-10h]
  int v20; // [esp+94h] [ebp-4h]

  v19 = &v11;
  memset(&StartupInfo.wShowWindow, 0, 20);
  v20 = 0;
  ProcessInformation = 0;
  StartupInfo.cb = 68;
  memset(&StartupInfo.lpReserved, 0, 40);
  StartupInfo.dwFlags = 1;
  if ( CreateProcessA(
         nullptr,
         lpCommandLine,
         nullptr,
         nullptr,
         false,
         0x20u,
         nullptr,
         nullptr,
         &StartupInfo,
         &ProcessInformation) )
  {
    WaitForSingleObject(ProcessInformation.hProcess, 0);
    CloseHandle(ProcessInformation.hProcess);
    CloseHandle(ProcessInformation.hThread);
    v2 = (char *)sub_10200510(0x30u);
    v10 = 47;
    strcpy(v2, "SLMLOG:appdatainit CreateProcess Succeeded.");
    return sub_10217C80((char)v2, v9[1], v9[2], v9[3], 0x2Bu);
  }
  else
  {
    LastError = GetLastError();
    result = FormatMessageA(0x1100u, nullptr, LastError, 0x400u, Buffer, 0, nullptr);
    if ( result != 0 )
    {
      v5 = *(HLOCAL *)Buffer;
      LocalFree(*(HLOCAL *)Buffer);
      Block[0] = nullptr;
      v17 = 0;
      v18 = 15;
      std::string::assign(Block, v5, strlen((const char *)v5));
      LOBYTE(v20) = 1;
      v15 = (int)v9;
      if ( 0x7FFFFFFF - v17 < 0x28 )
        unknown_libname_19();
      v6 = Block;
      if ( v18 >= 0x10 )
        v6 = (void **)Block[0];
      sub_101F8580((char *)v9, v15, (int)Block, "SLMLOG:appdatainit CreateProcess failed:", 0x28u, v6, v17);
      result = sub_10217C80(v9[0], v9[1], v9[2], v9[3], v9[4]);
      if ( v18 >= 0x10 )
      {
        v7 = Block[0];
        v8 = v18 + 1;
        if ( v18 + 1 >= 0x1000 )
        {
          v7 = *((void **)Block[0] - 1);
          v8 = v18 + 36;
          if ( (unsigned int)((char *)Block[0] - (char *)v7 - 4) > 0x1F )
            _invalid_parameter_noinfo_noreturn();
        }
        v10 = v8;
        return operator delete(v7);
      }
    }
  }
  return result;
}
