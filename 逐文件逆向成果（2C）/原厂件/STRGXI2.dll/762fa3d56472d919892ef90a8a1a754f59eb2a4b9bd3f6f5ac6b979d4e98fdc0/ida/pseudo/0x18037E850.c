void __cdecl __noreturn endthreadex(unsigned int ReturnCode)
{
  __int64 v2; // rax
  void *v3; // rbx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  void (*v6)(void); // rax

  v2 = getptd_noexit();
  v3 = (void *)v2;
  if ( v2 == 0 )
LABEL_8:
    ExitThread(ReturnCode);
  if ( *(_DWORD *)(v2 + 1128) != 0 )
  {
    if ( dword_18054FBBC != 0 )
    {
LABEL_6:
      v6 = (void (*)(void))DecodePointer(qword_18054FBC0);
      v6();
      goto LABEL_7;
    }
    Library = LoadLibraryExW(L"combase.dll", nullptr, 0x800u);
    ProcAddress = GetProcAddress(Library, "RoUninitialize");
    if ( ProcAddress != nullptr )
    {
      qword_18054FBC0 = EncodePointer(ProcAddress);
      dword_18054FBBC = 1;
      goto LABEL_6;
    }
  }
LABEL_7:
  freeptd(v3);
  goto LABEL_8;
}
