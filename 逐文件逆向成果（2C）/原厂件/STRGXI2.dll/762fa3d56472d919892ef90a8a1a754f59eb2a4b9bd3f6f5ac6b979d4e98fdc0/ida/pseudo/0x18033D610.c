__int64 __fastcall sub_18033D610(__int64 a1, __int64 a2, int a3)
{
  char v4; // [rsp+0h] [rbp-18h]
  unsigned int j; // [rsp+4h] [rbp-14h]
  unsigned int i; // [rsp+8h] [rbp-10h]
  unsigned int v7; // [rsp+Ch] [rbp-Ch]

  v7 = 0xFFFFFFFF;
  for ( i = 0; i < a3 - 2; ++i )
  {
    v4 = 1;
    for ( j = 0; j < 4; ++j )
    {
      if ( *(char *)(a2 + j + i) != asc_1803F1038[j] )
        v4 = 0;
      if ( v4 != 0 )
        break;
    }
    if ( v4 != 0 )
      return i;
  }
  return v7;
}
