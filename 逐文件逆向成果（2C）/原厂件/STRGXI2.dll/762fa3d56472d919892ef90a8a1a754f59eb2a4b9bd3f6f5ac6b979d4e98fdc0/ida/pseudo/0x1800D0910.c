__int64 __fastcall sub_1800D0910(_BYTE *a1, __int64 a2)
{
  int v5; // eax
  int v6; // r14d
  __int64 v7; // rbx
  __int64 v8; // rsi

  if ( a2 == 0 )
    return 34;
  v5 = sub_1800B89D0(a1, 6);
  v6 = 0;
  v7 = 0;
  v8 = v5;
  if ( v5 > 0 )
  {
    v6 = v5;
    do
    {
      ++v7;
      *(_BYTE *)(a2 + v7 + 4063) = sub_1800B89D0(a1, 8);
    }
    while ( v7 < v8 );
  }
  *(_BYTE *)(v6 + a2 + 4064) = 0;
  return 0;
}
