__int64 __fastcall sub_18018F890(__int64 a1)
{
  if ( a1 == 0 )
    return 0xFFFFFFFFLL;
  if ( !InitializeSecurityDescriptor(&unk_180551E98, 1u)
    || !SetSecurityDescriptorDacl(&unk_180551E98, true, nullptr, false) )
  {
    return 0xFFFFFFFFLL;
  }
  *(_QWORD *)(a1 + 8) = &unk_180551E98;
  *(_DWORD *)a1 = 24;
  *(_DWORD *)(a1 + 16) = 1;
  return 0;
}
