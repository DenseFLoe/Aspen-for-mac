int __cdecl sub_1001EED9(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  if ( dword_104FE3A0 == 0 )
    sub_1001EABC();
  if ( dword_104FE38C != nullptr )
    return dword_104FE38C(a1, a2, a3, a4, a5, a6, a7);
  else
    return -1;
}
