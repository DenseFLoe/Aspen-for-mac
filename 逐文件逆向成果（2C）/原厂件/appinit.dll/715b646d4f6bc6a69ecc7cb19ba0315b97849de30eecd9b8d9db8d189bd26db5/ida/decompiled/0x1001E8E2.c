int __cdecl sub_1001E8E2(int a1, int a2, int a3)
{
  if ( dword_104FE3A0 == 0 )
    sub_1001EABC();
  if ( dword_104FE350 != nullptr )
    return dword_104FE350(a1, a2, a3);
  else
    return -1;
}
