int __cdecl sub_10001273(_DWORD *a1)
{
  if ( a1 == nullptr )
    return -1;
  if ( !InitializeSecurityDescriptor(&unk_104E993C, 1u)
    || !SetSecurityDescriptorDacl(&unk_104E993C, true, nullptr, false) )
  {
    return -1;
  }
  *a1 = 12;
  a1[2] = 1;
  a1[1] = &unk_104E993C;
  return 0;
}
