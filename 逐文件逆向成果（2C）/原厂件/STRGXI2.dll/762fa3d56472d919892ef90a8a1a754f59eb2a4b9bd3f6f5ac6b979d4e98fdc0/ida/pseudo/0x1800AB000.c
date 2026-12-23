__int64 __fastcall sub_1800AB000(__int64 a1, __int64 a2)
{
  unsigned int v5; // eax
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // r14d

  if ( a2 == 0 )
    return 34;
  v5 = sub_1800AE640(*(unsigned int *)(a2 + 4));
  v6 = sub_1800B89D0(a1, v5);
  if ( v6 <= 0 )
  {
    *(_BYTE *)(a2 + 80) = byte_18052EC83;
    return 0;
  }
  else
  {
    v7 = v6;
    v8 = 0;
    v9 = v6;
    do
    {
      ++v8;
      *(_BYTE *)(a2 + v8 + 79) = sub_1800B89D0(a1, 8);
    }
    while ( v8 < v7 );
    *(_BYTE *)(v9 + a2 + 80) = 0;
    return 0;
  }
}
