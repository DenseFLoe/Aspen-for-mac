int __cdecl sub_100158A5(_DWORD *a1)
{
  if ( a1 == nullptr )
    return -1;
  if ( !InitializeSecurityDescriptor(&unk_104F7D98, 1u)
    || !SetSecurityDescriptorDacl(&unk_104F7D98, true, nullptr, false) )
  {
    return -1;
  }
  *a1 = 12;
  a1[2] = 1;
  a1[1] = &unk_104F7D98;
  return 0;
}
