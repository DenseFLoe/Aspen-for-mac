int __cdecl sub_10006F89(int a1, unsigned int a2)
{
  int result; // eax
  _DWORD *v3; // esi

  if ( sub_1000D7F9() == 0 )
    return sub_1000515F(a1, a2);
  if ( a1 == 0 || a2 > 7 )
    return 119;
  if ( a2 != 0 || (result = sub_10009634(&dword_104F2B58)) == 0 )
  {
    if ( dword_104F2B58 != 0 )
    {
      v3 = (_DWORD *)(dword_104F2B58 + 68 * a2);
      if ( v3 != nullptr && v3[16] != 0 )
      {
        qmemcpy((void *)(a1 + 305), v3, 68);
        return 0;
      }
      return 122;
    }
    return 119;
  }
  return result;
}
