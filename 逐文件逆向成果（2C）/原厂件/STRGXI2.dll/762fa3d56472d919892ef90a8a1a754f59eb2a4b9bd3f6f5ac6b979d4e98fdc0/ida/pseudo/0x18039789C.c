__int64 __fastcall rand_s(_DWORD *a1)
{
  PVOID v2; // rax
  unsigned int (__fastcall *v3)(_QWORD, _QWORD); // rdi
  HMODULE Library; // rsi
  FARPROC ProcAddress; // rax
  int *v7; // rbx
  DWORD LastError; // eax
  DWORD v9; // eax
  PVOID v10; // rbx
  PVOID v11; // rax

  v2 = DecodePointer(qword_180550890);
  v3 = (unsigned int (__fastcall *)(_QWORD, _QWORD))v2;
  if ( a1 == nullptr )
    goto LABEL_2;
  *a1 = 0;
  if ( v2 == nullptr )
  {
    Library = LoadLibraryExW(L"ADVAPI32.DLL", nullptr, 0x800u);
    if ( Library == nullptr
      && (GetLastError() != 87 || (Library = LoadLibraryExW(L"ADVAPI32.DLL", nullptr, 0)) == nullptr) )
    {
LABEL_2:
      *errno() = 22;
      invalid_parameter_noinfo();
      return 22;
    }
    ProcAddress = GetProcAddress(Library, "SystemFunction036");
    v3 = (unsigned int (__fastcall *)(_QWORD, _QWORD))ProcAddress;
    if ( ProcAddress == nullptr )
    {
      v7 = errno();
      LastError = GetLastError();
      *v7 = get_errno_from_oserr(LastError);
      invalid_parameter_noinfo();
      v9 = GetLastError();
      return get_errno_from_oserr(v9);
    }
    v10 = EncodePointer(ProcAddress);
    v11 = EncodePointer(nullptr);
    if ( (PVOID)_InterlockedExchange64((volatile __int64 *)&qword_180550890, (__int64)v10) != v11 )
      FreeLibrary(Library);
  }
  if ( v3(a1, 4) != 0 )
    return 0;
  *errno() = 12;
  return (unsigned int)*errno();
}
