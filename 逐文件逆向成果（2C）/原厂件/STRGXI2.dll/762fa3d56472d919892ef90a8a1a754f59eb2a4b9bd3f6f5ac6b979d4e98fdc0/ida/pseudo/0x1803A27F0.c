__int64 __fastcall sub_1803A27F0(LPCWSTR lpOutputString, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdi
  PVOID v7; // rsi
  int IsPackagedApp; // r14d
  HMODULE Library; // rbx
  FARPROC ProcAddress; // rax
  FARPROC v11; // rax
  FARPROC v12; // rax
  FARPROC v13; // rax
  FARPROC v14; // rax
  __int64 (*v16)(void); // rbx
  unsigned int (__fastcall *v17)(__int64, __int64, _BYTE *); // rax
  unsigned int (__fastcall *v18)(__int64, __int64, _BYTE *); // r14
  __int64 v19; // rax
  __int64 (*v20)(void); // rax
  __int64 (__fastcall *v21)(__int64); // rax
  __int64 (__fastcall *v22)(__int64, LPCWSTR, __int64, _QWORD); // rax
  _BYTE v23[16]; // [rsp+38h] [rbp-50h] BYREF

  v6 = 0;
  v7 = EncodePointer(nullptr);
  IsPackagedApp = _crtIsPackagedApp();
  if ( qword_180550960 == nullptr )
  {
    Library = LoadLibraryExW(L"USER32.DLL", nullptr, 0x800u);
    if ( Library == nullptr )
    {
      if ( GetLastError() != 87 )
        return 0;
      Library = LoadLibraryExW(L"USER32.DLL", nullptr, 0);
      if ( Library == nullptr )
        return 0;
    }
    ProcAddress = GetProcAddress(Library, "MessageBoxW");
    if ( ProcAddress == nullptr )
      return 0;
    qword_180550960 = EncodePointer(ProcAddress);
    v11 = GetProcAddress(Library, "GetActiveWindow");
    qword_180550968 = EncodePointer(v11);
    v12 = GetProcAddress(Library, "GetLastActivePopup");
    qword_180550970 = EncodePointer(v12);
    v13 = GetProcAddress(Library, "GetUserObjectInformationW");
    qword_180550980 = EncodePointer(v13);
    if ( qword_180550980 != nullptr )
    {
      v14 = GetProcAddress(Library, "GetProcessWindowStation");
      qword_180550978 = EncodePointer(v14);
    }
  }
  if ( IsDebuggerPresent() )
  {
    if ( lpOutputString != nullptr )
      OutputDebugStringW(lpOutputString);
    if ( IsPackagedApp != 0 )
      return 4;
  }
  else if ( IsPackagedApp != 0 )
  {
    DecodePointer(qword_180550960);
    return 3;
  }
  if ( qword_180550978 == v7
    || qword_180550980 == v7
    || (v16 = (__int64 (*)(void))DecodePointer(qword_180550978),
        v17 = (unsigned int (__fastcall *)(__int64, __int64, _BYTE *))DecodePointer(qword_180550980),
        v18 = v17,
        v16 == nullptr)
    || v17 == nullptr
    || (v19 = v16()) != 0 && v18(v19, 1, v23) != 0 && (v23[8] & 1) != 0 )
  {
    if ( qword_180550968 != v7 )
    {
      v20 = (__int64 (*)(void))DecodePointer(qword_180550968);
      if ( v20 != nullptr )
      {
        v6 = v20();
        if ( v6 != 0 && qword_180550970 != v7 )
        {
          v21 = (__int64 (__fastcall *)(__int64))DecodePointer(qword_180550970);
          if ( v21 != nullptr )
            v6 = v21(v6);
        }
      }
    }
  }
  else
  {
    a3 |= 0x200000u;
  }
  v22 = (__int64 (__fastcall *)(__int64, LPCWSTR, __int64, _QWORD))DecodePointer(qword_180550960);
  if ( v22 != nullptr )
    return v22(v6, lpOutputString, a2, a3);
  return 0;
}
