__int64 __fastcall sub_18017C5B0(_BYTE *a1, __int64 a2)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // ebp
  __int64 v8; // rbx
  __int64 v9; // rsi

  if ( a2 == 0 )
    return 34;
  memset((void *)(a2 + 816), 0, 0x65u);
  if ( a1 != nullptr )
  {
    v5 = (int)sub_18014AE50(a1, 32);
    v6 = -1;
    do
      ++v6;
    while ( a1[v6] != 0 );
    if ( (int)v5 > (int)v6 / 8 )
      return 34;
    v7 = 0;
    v8 = 0;
    v9 = v5;
    if ( (int)v5 > 0 )
    {
      v7 = v5;
      do
      {
        ++v8;
        *(_BYTE *)(a2 + v8 + 815) = sub_18014AE50(a1, 8);
      }
      while ( v8 < v9 );
    }
    *(_BYTE *)(v7 + a2 + 816) = 0;
  }
  return 0;
}
