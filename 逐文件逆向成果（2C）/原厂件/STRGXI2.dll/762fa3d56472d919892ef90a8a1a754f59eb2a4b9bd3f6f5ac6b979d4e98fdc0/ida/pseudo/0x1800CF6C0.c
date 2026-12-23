__int64 __fastcall sub_1800CF6C0(_BYTE *a1, __int64 a2)
{
  int v5; // eax
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // r14d

  if ( a2 == 0 )
    return 34;
  v5 = sub_1800AE640(*(_DWORD *)(a2 + 4));
  v6 = sub_1800B89D0(a1, v5);
  if ( v6 <= 0 )
  {
    *(_BYTE *)(a2 + 212) = byte_180532FA7;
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
      *(_BYTE *)(a2 + v8 + 211) = sub_1800B89D0(a1, 8);
    }
    while ( v8 < v7 );
    *(_BYTE *)(v9 + a2 + 212) = 0;
    return 0;
  }
}
