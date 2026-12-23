__int64 __fastcall sub_1801BCD70(unsigned int a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned int v12[4]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v13[112]; // [rsp+30h] [rbp-A8h] BYREF

  v12[0] = 0;
  sub_1801DA660(v13, 100);
  result = sub_1801C7E10(1);
  if ( (_DWORD)result == 0 )
  {
    if ( a1 > 0x7FFFFFFF )
      return 805;
    if ( a2 == 0 )
      return 805;
    if ( a3 == 0 )
      return 805;
    v9 = -1;
    v10 = -1;
    do
      ++v10;
    while ( *(_BYTE *)(a2 + v10) != 0 );
    if ( v10 == 0 )
      return 805;
    v11 = -1;
    do
      ++v11;
    while ( *(_BYTE *)(a2 + v11) != 0 );
    if ( v11 > 0x40 )
      return 805;
    do
      ++v9;
    while ( *(_BYTE *)(a3 + v9) != 0 );
    if ( v9 <= 0xC )
    {
      result = sub_1801DFA90(a1, a2, a3, v12);
      if ( (_DWORD)result == 0 )
        return sub_1801BBBF0(v12[0], a4);
    }
    else
    {
      return 805;
    }
  }
  return result;
}
