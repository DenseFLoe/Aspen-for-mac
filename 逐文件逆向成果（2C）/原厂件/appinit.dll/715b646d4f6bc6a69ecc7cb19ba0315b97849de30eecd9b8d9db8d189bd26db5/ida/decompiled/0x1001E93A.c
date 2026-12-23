int __cdecl sub_1001E93A(int a1, int a2, int a3)
{
  if ( dword_104FE3A0 == 0 )
    sub_1001EABC();
  if ( dword_104FE34C != nullptr )
    return dword_104FE34C(a1, a2, a3);
  else
    return -1;
}
