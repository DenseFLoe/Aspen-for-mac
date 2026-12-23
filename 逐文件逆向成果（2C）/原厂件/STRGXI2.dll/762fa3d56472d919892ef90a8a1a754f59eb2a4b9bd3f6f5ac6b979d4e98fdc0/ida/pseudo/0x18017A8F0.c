__int64 __fastcall sub_18017A8F0(LPCCH lpMultiByteStr)
{
  HLOCAL v2; // rax
  void *v3; // rdi
  BOOL v4; // eax
  void *v5; // rcx
  int v7; // ebx

  if ( GetVersion() < 0x80000000 )
  {
    v2 = LocalAlloc(0x40u, 0x28u);
    v3 = v2;
    if ( v2 == nullptr )
      return 3355455494LL;
    v4 = InitializeSecurityDescriptor(v2, 1u);
    v5 = v3;
    if ( !v4 )
    {
LABEL_6:
      LocalFree(v5);
      return 3355455494LL;
    }
    if ( !SetSecurityDescriptorDacl(v3, true, nullptr, false) )
    {
      v5 = v3;
      goto LABEL_6;
    }
    v7 = sub_180149FD0(lpMultiByteStr, 4u, v3);
    LocalFree(v3);
    if ( v7 == 0 )
      return 3355455494LL;
  }
  return 0;
}
