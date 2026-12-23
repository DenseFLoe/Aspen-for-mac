void __fastcall doexit(UINT uExitCode, int a2, int a3)
{
  PVOID *v6; // rsi
  PVOID *v7; // rdi
  PVOID *v8; // r12
  PVOID *v9; // r15
  void (__fastcall *v10)(__int64, __int64, __int64, __int64); // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  PVOID *v15; // rbx
  PVOID *v16; // rax

  lock(8);
  if ( dword_18054FE30 != 1 )
  {
    dword_18054FE70 = 1;
    byte_18054FE6C = a3;
    if ( a2 == 0 )
    {
      v6 = (PVOID *)DecodePointer(Ptr);
      if ( v6 != nullptr )
      {
        v7 = (PVOID *)DecodePointer(qword_18057C2A8);
        v8 = v6;
        v9 = v7;
        while ( --v7 >= v6 )
        {
          if ( *v7 != EncodePointer(nullptr) )
          {
            if ( v7 < v6 )
              break;
            v10 = (void (__fastcall *)(__int64, __int64, __int64, __int64))DecodePointer(*v7);
            *v7 = EncodePointer(nullptr);
            v10(v12, v11, v13, v14);
            v15 = (PVOID *)DecodePointer(Ptr);
            v16 = (PVOID *)DecodePointer(qword_18057C2A8);
            if ( v8 != v15 || v9 != v16 )
            {
              v8 = v15;
              v6 = v15;
              v9 = v16;
              v7 = v16;
            }
          }
        }
      }
      initterm((_PVFV *)&qword_1803CB560, (_PVFV *)&qword_1803CB580);
    }
    initterm((_PVFV *)&qword_1803CB588, (_PVFV *)&qword_1803CB590);
  }
  if ( a3 == 0 )
  {
    dword_18054FE30 = 1;
    unlock(8);
    _crtCorExitProcess(uExitCode);
    ExitProcess(uExitCode);
  }
  unlock(8);
}
