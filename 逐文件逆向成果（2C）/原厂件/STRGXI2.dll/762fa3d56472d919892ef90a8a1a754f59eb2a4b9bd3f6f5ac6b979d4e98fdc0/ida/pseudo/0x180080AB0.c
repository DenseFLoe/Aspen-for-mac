__int64 __fastcall sub_180080AB0(__int64 a1)
{
  unsigned int v2; // edi
  HMODULE LibraryA; // rbx
  FARPROC ProcAddress; // rsi
  FARPROC v5; // rbp
  FARPROC v6; // rax
  void (__fastcall *v7)(__int64); // rbx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rax

  v2 = 0;
  LibraryA = LoadLibraryA(aAdvapi32Dll_1);
  ProcAddress = GetProcAddress(LibraryA, aOpenscmanagera);
  v5 = GetProcAddress(LibraryA, aOpenservicea);
  v6 = GetProcAddress(LibraryA, aCloseserviceha);
  v7 = (void (__fastcall *)(__int64))v6;
  if ( ProcAddress != nullptr && v5 != nullptr && v6 != nullptr )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))ProcAddress)(0, 0, 0x80000000LL);
    v9 = v8;
    if ( v8 != 0 )
    {
      v10 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v5)(v8, a1, 0x80000000LL);
      if ( v10 != 0 )
      {
        v2 = 1;
        v7(v10);
      }
      v7(v9);
    }
  }
  return v2;
}
