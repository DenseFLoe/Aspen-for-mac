__int64 __fastcall sub_1800A8A50(LPCSTR lpFileName, int a2)
{
  HANDLE v5; // rdi
  HLOCAL v6; // rbx
  BOOL v7; // eax
  void *v8; // rcx
  unsigned int v9; // esi
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  char v11[8]; // [rsp+44h] [rbp-BCh] BYREF
  char v12[20]; // [rsp+4Ch] [rbp-B4h] BYREF
  char Buffer[512]; // [rsp+60h] [rbp-A0h] BYREF
  char v14[1040]; // [rsp+260h] [rbp+160h] BYREF

  memset(v14, 0, sizeof(v14));
  Buffer[0] = byte_180528C23;
  v10 = 1040;
  memset(&Buffer[1], 0, 0x1F3u);
  v11[5] = 0;
  strcpy(v11, ".dll");
  strcpy(v12, ".tgz");
  if ( (unsigned int)sub_18002FFB0(v14, &v10, 1) != 0 )
    return 0x80000;
  if ( a2 == 1 )
  {
    snprintf(Buffer, 0x1F3u, "%s%s%s", v14, lpFileName, v12);
  }
  else if ( a2 != 0 )
  {
    snprintf(Buffer, 0x1F3u, "%s%s", v14, lpFileName);
  }
  else
  {
    snprintf(Buffer, 0x1F3u, "%s%s%s", v14, lpFileName, v11);
  }
  v5 = sub_180032790(Buffer, 0xC0000000, 0, nullptr, 4u, 0x2000080u, nullptr);
  if ( v5 == (HANDLE)-1LL )
    return 1024;
  if ( sub_18002D150() )
  {
    v6 = LocalAlloc(0x40u, 0x28u);
    v7 = InitializeSecurityDescriptor(v6, 1u);
    v8 = v6;
    if ( !v7 )
    {
LABEL_14:
      LocalFree(v8);
      CloseHandle(v5);
      return 1024;
    }
    if ( !SetSecurityDescriptorDacl(v6, true, nullptr, false) )
    {
      v8 = v6;
      goto LABEL_14;
    }
    v9 = sub_1800328A0(Buffer, 4u, v6);
    LocalFree(v6);
    if ( v9 == 0 )
    {
      CloseHandle(v5);
      return 1024;
    }
  }
  else
  {
    v9 = v10;
  }
  CloseHandle(v5);
  SetFileAttributesA(lpFileName, 2u);
  return v9;
}
