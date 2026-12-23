__int64 __fastcall sub_180149230(__int64 a1)
{
  if ( a1 == 0 )
    return 0xFFFFFFFFLL;
  if ( !InitializeSecurityDescriptor(&unk_180541358, 1u)
    || !SetSecurityDescriptorDacl(&unk_180541358, true, nullptr, false) )
  {
    return 0xFFFFFFFFLL;
  }
  *(_QWORD *)(a1 + 8) = &unk_180541358;
  *(_DWORD *)a1 = 24;
  *(_DWORD *)(a1 + 16) = 1;
  return 0;
}
