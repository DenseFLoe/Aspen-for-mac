unsigned int __stdcall sub_1022FA30(int a1, int a2)
{
  int v3; // [esp+4h] [ebp-10h]
  unsigned int i; // [esp+8h] [ebp-Ch]
  unsigned int j; // [esp+Ch] [ebp-8h]
  char v6; // [esp+13h] [ebp-1h]

  v3 = -1;
  for ( i = 0; i < a2 - 2; ++i )
  {
    v6 = 1;
    for ( j = 0; j < 4; ++j )
    {
      if ( *(char *)(a1 + j + i) != aSlmautoconfCon[j] )
        v6 = 0;
      if ( v6 != 0 )
        break;
    }
    if ( v6 != 0 )
      return i;
  }
  return v3;
}
