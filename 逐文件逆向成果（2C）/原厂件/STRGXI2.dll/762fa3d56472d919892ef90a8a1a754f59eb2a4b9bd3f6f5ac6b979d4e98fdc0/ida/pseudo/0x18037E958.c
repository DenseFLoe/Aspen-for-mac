void __fastcall __noreturn threadstartex(_QWORD *lpThreadParameter)
{
  unsigned int v2; // eax
  _QWORD *Value; // rax
  int v4; // ebx
  _QWORD *v5; // rdi
  unsigned int v6; // eax
  DWORD LastError; // eax
  int IsPackagedApp; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  unsigned int (__fastcall *v14)(__int64); // rax

  v2 = sub_1803859C8();
  Value = (_QWORD *)_crtFlsGetValue(v2);
  v4 = 0;
  v5 = Value;
  if ( Value != nullptr )
  {
    Value[18] = lpThreadParameter[18];
    Value[19] = lpThreadParameter[19];
    Value[1] = lpThreadParameter[1];
    freefls(lpThreadParameter);
  }
  else
  {
    v6 = sub_1803859C8();
    if ( (unsigned int)_crtFlsSetValue(v6, lpThreadParameter) == 0 )
    {
      LastError = GetLastError();
      ExitThread(LastError);
    }
    v5 = lpThreadParameter;
    *(_DWORD *)lpThreadParameter = GetCurrentThreadId();
  }
  IsPackagedApp = _crtIsPackagedApp();
  *((_DWORD *)v5 + 282) = IsPackagedApp;
  if ( IsPackagedApp == 0 )
LABEL_12:
    callthreadstartex(v10, v9, v11);
  if ( dword_18054FBB8 == 0 )
  {
    Library = LoadLibraryExW(L"combase.dll", nullptr, 0x800u);
    ProcAddress = GetProcAddress(Library, "RoInitialize");
    if ( ProcAddress == nullptr )
    {
LABEL_11:
      *((_DWORD *)v5 + 282) = v4;
      goto LABEL_12;
    }
    qword_18054FBB0 = EncodePointer(ProcAddress);
    dword_18054FBB8 = 1;
  }
  v14 = (unsigned int (__fastcall *)(__int64))DecodePointer(qword_18054FBB0);
  LOBYTE(v4) = v14(1) == 0;
  goto LABEL_11;
}
