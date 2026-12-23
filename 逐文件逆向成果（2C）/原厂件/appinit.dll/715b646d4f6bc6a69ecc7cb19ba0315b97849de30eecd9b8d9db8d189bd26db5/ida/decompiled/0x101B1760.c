int __cdecl sub_101B1760(int a1, int a2, int a3, int a4, int a5)
{
  _DWORD *v5; // eax

  v5 = (_DWORD *)sub_101B1900(a1);
  if ( v5 != nullptr )
  {
    if ( a2 >= 0 )
      v5[1] = a2;
    if ( a3 >= 0 )
      v5[2] = a3;
    if ( a4 != 0 )
      v5[3] = a4;
    if ( a5 != 0 )
      v5[4] = a5 | 1;
    return 1;
  }
  else
  {
    sub_100F7360(13, 129, 65, (int)"crypto\\asn1\\a_strnid.c", 190);
    return 0;
  }
}
