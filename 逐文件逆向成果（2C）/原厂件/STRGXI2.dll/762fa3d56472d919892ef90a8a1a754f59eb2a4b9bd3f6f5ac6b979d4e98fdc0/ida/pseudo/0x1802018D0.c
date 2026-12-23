__int64 __fastcall sub_1802018D0(char *Buffer, LPCCH lpMultiByteStr)
{
  FILE *v4; // rax
  FILE *v5; // rbx
  HLOCAL v7; // rax
  void *v8; // rbx
  int Buffera; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+24h] [rbp-24h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]

  SetFileAttributesA(lpMultiByteStr, 0x80u);
  v4 = sub_1801493D0(lpMultiByteStr, aWb_19);
  v5 = v4;
  if ( v4 == nullptr )
    return 0;
  fflush(v4);
  v10 = 0;
  Buffera = 1000000000;
  v11 = 0;
  sscanf(Buffer, "%lu", &v10);
  v11 = 4294967297000000000LL;
  if ( fwrite(&Buffera, 4u, 4u, v5) != 4 )
  {
    fclose(v5);
    return 0;
  }
  fclose(v5);
  SetFileAttributesA(lpMultiByteStr, 2u);
  if ( sub_18018F860() )
  {
    v7 = LocalAlloc(0x40u, 0x28u);
    v8 = v7;
    if ( v7 == nullptr )
    {
      sub_1801EEFB0(-1073741751);
      return 3221225545LL;
    }
    if ( !InitializeSecurityDescriptor(v7, 1u) )
    {
      sub_1801EEFB0(-1073741750);
      LocalFree(v8);
      return 3221225546LL;
    }
    if ( !SetSecurityDescriptorDacl(v8, true, nullptr, false) )
    {
      sub_1801EEFB0(-1073741749);
      LocalFree(v8);
      return 3221225547LL;
    }
    sub_180149FD0(lpMultiByteStr, 4u, v8);
    LocalFree(v8);
  }
  return 1;
}
