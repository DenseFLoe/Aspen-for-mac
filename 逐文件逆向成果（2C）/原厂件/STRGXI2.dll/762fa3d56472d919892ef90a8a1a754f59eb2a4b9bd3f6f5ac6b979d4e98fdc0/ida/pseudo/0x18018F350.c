__int64 sub_18018F350()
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
  LibraryA = LoadLibraryA(aAdvapi32Dll_3);
  v2 = LibraryA;
  if ( LibraryA == nullptr )
    return v10;
  ProcAddress = GetProcAddress(LibraryA, aChecktokenmemb_1);
  v4 = GetProcAddress(v2, aAllocateandini_1);
  v5 = GetProcAddress(v2, aFreesid_1);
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
  sub_18014A290((__int64)v15, 0x411u);
  sprintf(Buffer, "%s%s%s", v15, asc_1804D92A4, aSlmdummytestfi_1);
  v8 = sub_1801493D0(Buffer, aW_15);
  if ( v8 != nullptr )
  {
    v10 = 0;
    fclose(v8);
    sub_18014A5E0(Buffer);
    return v10;
  }
  return 0xFFFFFFFFLL;
}
