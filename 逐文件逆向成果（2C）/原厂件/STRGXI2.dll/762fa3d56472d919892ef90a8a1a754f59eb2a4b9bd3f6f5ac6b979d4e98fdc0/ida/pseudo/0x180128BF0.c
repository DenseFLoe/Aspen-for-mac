__int64 __fastcall sub_180128BF0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 i; // rdi

  if ( a2 == 0 || a3 == 0 )
    return 34;
  if ( *(_BYTE *)(a2 + 296) != 0 )
  {
    sub_1800B88D0(a3, 1, 1);
    v6 = -1;
    do
      ++v6;
    while ( *(_BYTE *)(v6 + a2 + 296) != 0 );
    sub_1800B88D0(a3, v6, 7);
    for ( i = 0; i < (int)v6; ++i )
      sub_1800B88D0(a3, *(char *)(i + a2 + 296), 8);
    return 0;
  }
  else
  {
    sub_1800B88D0(a3, 0, 1);
    return 0;
  }
}
