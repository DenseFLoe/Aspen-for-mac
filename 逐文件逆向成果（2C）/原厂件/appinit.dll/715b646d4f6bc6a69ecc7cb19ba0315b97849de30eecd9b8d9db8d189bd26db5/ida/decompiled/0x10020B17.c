int __cdecl sub_10020B17(int a1, int a2, int a3)
{
  _DWORD *v4; // esi
  _DWORD *v5; // edi

  if ( sub_1000FABC() != 1 )
  {
    if ( sub_1000FABC() == 2 )
      return sub_100570B0(a1, a2, a3);
    v4 = (_DWORD *)a2;
    v5 = (_DWORD *)a1;
    sub_100205DF(a1, a2, a3);
    while ( *v5 != 0 )
      v5 = (_DWORD *)(*v5 + 4);
    while ( *v4 != 0 )
      v4 = (_DWORD *)(*v4 + 4);
    sub_10057E49(v5, v4, a3);
  }
  return 0;
}
