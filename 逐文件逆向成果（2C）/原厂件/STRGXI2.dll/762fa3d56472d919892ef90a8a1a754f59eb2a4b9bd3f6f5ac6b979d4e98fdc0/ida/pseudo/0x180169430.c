__int64 __fastcall sub_180169430(void *a1, int a2, int a3)
{
  int v4; // ebp
  size_t v6; // r13
  unsigned int v7; // ebx
  HMODULE LibraryA; // rax
  HMODULE v9; // r15
  FARPROC ProcAddress; // rdi
  _DWORD *v12; // rax
  _DWORD *v13; // rsi
  unsigned int v14; // edi
  __int64 v15; // rax
  int v16; // eax
  size_t Size; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v6 = a2;
  LODWORD(Size) = 0;
  v7 = 0;
  LibraryA = LoadLibraryA(aIphlpapiDll_2);
  v9 = LibraryA;
  if ( (int)v6 < 6 )
    return 0xFFFFFFFFLL;
  if ( LibraryA != nullptr || a1 != nullptr )
  {
    ProcAddress = GetProcAddress(LibraryA, aGetiftable_0);
    if ( ProcAddress != nullptr )
    {
      v12 = malloc(0x360u);
      v13 = v12;
      if ( v12 == nullptr
        || ((unsigned int (__fastcall *)(_DWORD *, size_t *, _QWORD))ProcAddress)(v12, &Size, 0) == 122
        && (free(v13), (v13 = malloc((unsigned int)Size)) == nullptr) )
      {
        FreeLibrary(v9);
        return 0xFFFFFFFFLL;
      }
      v7 = ((__int64 (__fastcall *)(_DWORD *, size_t *, __int64))ProcAddress)(v13, &Size, 1);
      if ( v7 != 0 )
      {
        v7 = 0xFFFFFFFF;
      }
      else
      {
        v14 = 0;
        if ( *v13 != 0 )
        {
          while ( v4 <= a3 )
          {
            v15 = 215LL * v14;
            if ( v13[v15 + 130] == 6 )
            {
              memmove(a1, &v13[v15 + 134], v6);
              ++v4;
            }
            if ( ++v14 >= *v13 )
              goto LABEL_17;
          }
        }
        else
        {
LABEL_17:
          v16 = 0;
          if ( v4 <= a3 )
            v16 = -1;
          v7 = v16;
        }
      }
      free(v13);
    }
    FreeLibrary(v9);
  }
  else
  {
    return (unsigned int)-1;
  }
  return v7;
}
