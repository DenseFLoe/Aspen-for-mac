__int64 __fastcall sub_1801BCE60(unsigned int a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, int a6)
{
  __int64 result; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned int v14[4]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v15[112]; // [rsp+30h] [rbp-A8h] BYREF

  v14[0] = 0;
  sub_1801DAD80(v15, 100);
  result = sub_1801C7E10(0);
  if ( (_DWORD)result == 0 )
  {
    if ( a1 > 0x7FFFFFFF )
      return 805;
    if ( a2 == 0 )
      return 805;
    if ( a3 == 0 )
      return 805;
    v11 = -1;
    v12 = -1;
    do
      ++v12;
    while ( *(_BYTE *)(a2 + v12) != 0 );
    if ( v12 == 0 )
      return 805;
    v13 = -1;
    do
      ++v13;
    while ( *(_BYTE *)(a2 + v13) != 0 );
    if ( v13 > 0x40 )
      return 805;
    do
      ++v11;
    while ( *(_BYTE *)(a3 + v11) != 0 );
    if ( v11 <= 0xC )
    {
      result = sub_1801DFA90(a1, a2, a3, v14);
      if ( (_DWORD)result == 0 )
        return sub_1801BC330(v14[0], a4, a5, a6);
    }
    else
    {
      return 805;
    }
  }
  return result;
}
