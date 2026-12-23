int __cdecl sub_100621F0(_DWORD *a1)
{
  if ( a1 == nullptr
    || !InitializeSecurityDescriptor(&unk_1051E6A4, 1u)
    || !SetSecurityDescriptorDacl(&unk_1051E6A4, true, nullptr, false) )
  {
    return -1;
  }
  *a1 = 12;
  a1[2] = 1;
  a1[1] = &unk_1051E6A4;
  return 0;
}
