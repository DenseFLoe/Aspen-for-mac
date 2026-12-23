int __cdecl sub_1001E964(int a1, int a2, int a3, int a4, int a5)
{
  if ( dword_104FE3A0 == 0 )
    sub_1001EABC();
  if ( dword_104FE360 != nullptr )
    return dword_104FE360(a1, a2, a3, a4, a5);
  else
    return -1;
}
