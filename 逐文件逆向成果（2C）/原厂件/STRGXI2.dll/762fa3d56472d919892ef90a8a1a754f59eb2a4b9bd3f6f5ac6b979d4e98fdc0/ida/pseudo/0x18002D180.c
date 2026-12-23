__int64 __fastcall sub_18002D180(__int64 a1)
{
  if ( a1 == 0 )
    return 0xFFFFFFFFLL;
  if ( !InitializeSecurityDescriptor(&unk_1804F5C40, 1u)
    || !SetSecurityDescriptorDacl(&unk_1804F5C40, true, nullptr, false) )
  {
    return 0xFFFFFFFFLL;
  }
  *(_QWORD *)(a1 + 8) = &unk_1804F5C40;
  *(_DWORD *)a1 = 24;
  *(_DWORD *)(a1 + 16) = 1;
  return 0;
}
