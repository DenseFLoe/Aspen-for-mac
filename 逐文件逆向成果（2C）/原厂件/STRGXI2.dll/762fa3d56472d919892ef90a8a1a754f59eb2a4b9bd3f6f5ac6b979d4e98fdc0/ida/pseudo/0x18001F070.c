__int64 __fastcall sub_18001F070(LPCCH lpMultiByteStr)
{
  HLOCAL v2; // rax
  void *v3; // rdi
  BOOL v4; // eax
  void *v5; // rcx
  int v7; // ebx

  if ( (unsigned int)sub_18002D150() != 1 )
    return 0;
  v2 = LocalAlloc(0x40u, 0x28u);
  v3 = v2;
  if ( v2 == nullptr )
    return 0xFFFFFFFFLL;
  v4 = InitializeSecurityDescriptor(v2, 1u);
  v5 = v3;
  if ( !v4 )
  {
LABEL_6:
    LocalFree(v5);
    return 0xFFFFFFFFLL;
  }
  if ( !SetSecurityDescriptorDacl(v3, true, nullptr, false) )
  {
    v5 = v3;
    goto LABEL_6;
  }
  v7 = sub_1800328A0(lpMultiByteStr, 4u, v3);
  LocalFree(v3);
  return (unsigned int)(v7 != 0) - 1;
}
