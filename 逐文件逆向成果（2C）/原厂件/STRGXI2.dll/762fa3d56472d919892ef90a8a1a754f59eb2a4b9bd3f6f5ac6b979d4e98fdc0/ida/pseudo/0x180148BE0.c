__int64 __fastcall sub_180148BE0(LPCCH lpMultiByteStr)
{
  HLOCAL v3; // rbx
  BOOL v4; // eax
  void *v5; // rcx
  void *v6; // rsi

  if ( lpMultiByteStr == nullptr )
    return 1;
  v3 = LocalAlloc(0x40u, 0x28u);
  v4 = InitializeSecurityDescriptor(v3, 1u);
  v5 = v3;
  if ( !v4 )
    goto LABEL_6;
  if ( !SetSecurityDescriptorDacl(v3, true, nullptr, false) )
  {
    v5 = v3;
LABEL_6:
    LocalFree(v5);
    return 0xFFFFFFFFLL;
  }
  v6 = (void *)sub_180149EC0(lpMultiByteStr, 0xC0000000, 1u, nullptr, 4u, 0x80u, nullptr);
  if ( v6 == (void *)-1LL )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)sub_180149FD0(lpMultiByteStr, 4u, v3) == 0 )
  {
    LocalFree(v3);
    CloseHandle(v6);
    return 0xFFFFFFFFLL;
  }
  CloseHandle(v6);
  LocalFree(v3);
  return 0;
}
