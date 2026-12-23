__int64 __fastcall sub_1800A8CA0(char *Buffer, LPCCH lpMultiByteStr)
{
  FILE *v4; // rax
  FILE *v5; // rbx
  HLOCAL v7; // rax
  void *v8; // rdi
  BOOL v9; // eax
  void *v10; // rcx
  int v11; // ebx
  int Buffera; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+24h] [rbp-24h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]

  SetFileAttributesA(lpMultiByteStr, 0x80u);
  v4 = sub_180031CA0(lpMultiByteStr, aRb_11);
  v5 = v4;
  if ( v4 == nullptr )
    return 2048;
  fflush(v4);
  v13 = 0;
  Buffera = 1000000000;
  v14 = 0;
  sscanf(Buffer, "%lu", &v13);
  v14 = 4294967297000000000LL;
  fseek(v5, 0, 0);
  if ( fwrite(&Buffera, 4u, 4u, v5) != 4 )
  {
    fclose(v5);
    return 4096;
  }
  fclose(v5);
  if ( sub_18002D150() )
  {
    v7 = LocalAlloc(0x40u, 0x28u);
    v8 = v7;
    if ( v7 == nullptr )
      return 0x2000;
    v9 = InitializeSecurityDescriptor(v7, 1u);
    v10 = v8;
    if ( !v9 )
    {
LABEL_10:
      LocalFree(v10);
      return 0x2000;
    }
    if ( !SetSecurityDescriptorDacl(v8, true, nullptr, false) )
    {
      v10 = v8;
      goto LABEL_10;
    }
    v11 = sub_1800328A0(lpMultiByteStr, 4u, v8);
    LocalFree(v8);
    if ( v11 == 0 )
      return 0x2000;
  }
  SetFileAttributesA(lpMultiByteStr, 2u);
  return 1;
}
