int __cdecl sub_1001E90C(int a1, int a2, int a3, int a4)
{
  if ( dword_104FE3A0 == 0 )
    sub_1001EABC();
  if ( dword_104FE354 != nullptr )
    return dword_104FE354(a1, a2, a3, a4);
  else
    return -1;
}
