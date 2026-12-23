__int64 sub_18002CC40()
{
  int v0; // edi
  HMODULE LibraryA; // rax
  HMODULE v2; // rbx
  FARPROC ProcAddress; // r15
  FARPROC v4; // r14
  FARPROC v5; // rax
  __int64 v6; // rdx
  void (__fastcall *v7)(__int64); // rsi
  FILE *v8; // rax
  unsigned int v10; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+68h] [rbp-98h] BYREF
  int v12; // [rsp+70h] [rbp-90h] BYREF
  __int16 v13; // [rsp+74h] [rbp-8Ch]
  char Buffer[1040]; // [rsp+80h] [rbp-80h] BYREF
  char v15[1056]; // [rsp+490h] [rbp+390h] BYREF

  v13 = 1280;
  v10 = 0;
  v0 = 0;
  v12 = 0;
  memset(v15, 0, 0x410u);
  memset(Buffer, 0, sizeof(Buffer));
  if ( GetVersion() >= 0x80000000 )
    return v10;
  LibraryA = LoadLibraryA(aAdvapi32Dll_0);
  v2 = LibraryA;
  if ( LibraryA == nullptr )
    return v10;
  ProcAddress = GetProcAddress(LibraryA, aChecktokenmemb);
  v4 = GetProcAddress(v2, aAllocateandini);
  v5 = GetProcAddress(v2, aFreesid);
  v7 = (void (__fastcall *)(__int64))v5;
  if ( ProcAddress != nullptr && v4 != nullptr && v5 != nullptr )
  {
    LOBYTE(v6) = 2;
    v10 = ((__int64 (__fastcall *)(int *, __int64, __int64, __int64, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64 *))v4)(
            &v12,
            v6,
            32,
            544,
            0,
            0,
            0,
            0,
            0,
            0,
            &v11);
    if ( v10 != 0 && ((unsigned int (__fastcall *)(_QWORD, __int64, unsigned int *))ProcAddress)(0, v11, &v10) != 0 )
    {
      v10 = (v10 != 0) - 1;
      v7(v11);
    }
    else
    {
      v10 = 0xFFFFFFFF;
      v7(v11);
    }
  }
  else
  {
    v0 = 1;
  }
  FreeLibrary(v2);
  if ( v0 == 0 )
    return v10;
  sub_180032B60(v15, 1041);
  sprintf(Buffer, "%s%s%s", v15, asc_180479CAC, aSlmdummytestfi);
  v8 = (FILE *)sub_180031CA0(Buffer, aW);
  if ( v8 != nullptr )
  {
    v10 = 0;
    fclose(v8);
    sub_180032EB0(Buffer);
    return v10;
  }
  return 0xFFFFFFFFLL;
}
