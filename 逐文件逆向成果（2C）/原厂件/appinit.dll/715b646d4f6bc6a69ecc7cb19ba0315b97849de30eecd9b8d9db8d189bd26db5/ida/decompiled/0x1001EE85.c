int __cdecl sub_1001EE85(int a1, int a2, int a3, int a4, int a5, int a6)
{
  if ( dword_104FE3A0 == 0 )
    sub_1001EABC();
  if ( dword_104FE368 != nullptr )
    return dword_104FE368(a1, a2, a3, a4, a5, a6);
  else
    return -1;
}
