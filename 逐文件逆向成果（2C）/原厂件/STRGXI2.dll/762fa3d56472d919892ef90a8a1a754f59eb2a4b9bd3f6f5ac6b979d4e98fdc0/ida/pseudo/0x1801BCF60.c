__int64 __fastcall sub_1801BCF60(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        void *a5,
        int *a6,
        void *a7,
        int *a8)
{
  __int64 result; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned int v16[4]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v17[112]; // [rsp+40h] [rbp-C8h] BYREF

  v16[0] = 0;
  sub_1801DB470(v17, 100);
  result = sub_1801C7E10(0);
  if ( (_DWORD)result == 0 )
  {
    if ( a1 > 0x7FFFFFFF )
      return 805;
    if ( a2 == 0 )
      return 805;
    if ( a3 == 0 )
      return 805;
    v13 = -1;
    v14 = -1;
    do
      ++v14;
    while ( *(_BYTE *)(a2 + v14) != 0 );
    if ( v14 == 0 )
      return 805;
    v15 = -1;
    do
      ++v15;
    while ( *(_BYTE *)(a2 + v15) != 0 );
    if ( v15 > 0x40 )
      return 805;
    do
      ++v13;
    while ( *(_BYTE *)(a3 + v13) != 0 );
    if ( v13 <= 0xC )
    {
      result = sub_1801DFA90(a1, a2, a3, v16);
      if ( (_DWORD)result == 0 )
        return sub_1801BC8C0(v16[0], a4, a5, a6, a7, a8);
    }
    else
    {
      return 805;
    }
  }
  return result;
}
