int __cdecl sub_10018189(unsigned int a1)
{
  int v1; // edx
  char v3; // si
  int i; // edi
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // [esp-Ch] [ebp-Ch]

  v1 = 0;
  if ( a1 == 0 )
    return 0;
  v3 = 32;
  for ( i = 16; i != 0; --i )
  {
    v5 = a1 >> (v3 - 2);
    v3 -= 2;
    v6 = v5 & 3;
    if ( v6 != 0 )
    {
      if ( v6 == 1 )
      {
        v8 = 3;
      }
      else
      {
        if ( v6 == 2 )
        {
          v7 = 0;
          goto LABEL_12;
        }
        v8 = 2;
      }
      v7 = v8;
    }
    else
    {
      v7 = 1;
    }
LABEL_12:
    v1 |= v7 << v3;
  }
  return __ROL4__(v1, 3);
}
