int __cdecl sub_100181DC(unsigned int a1)
{
  char v1; // di
  int v2; // esi
  int i; // ebx
  unsigned int v4; // eax
  int v5; // eax
  int v6; // eax
  int v8; // [esp-4h] [ebp-10h]

  v1 = 32;
  v2 = 0;
  for ( i = 16; i != 0; --i )
  {
    v4 = ((a1 >> 3) | (a1 << 29)) >> (v1 - 2);
    v1 -= 2;
    v5 = v4 & 3;
    if ( v5 != 0 )
    {
      if ( v5 == 1 )
      {
        v6 = 0;
        goto LABEL_10;
      }
      if ( v5 != 2 )
      {
        v6 = 1;
        goto LABEL_10;
      }
      v8 = 3;
    }
    else
    {
      v8 = 2;
    }
    v6 = v8;
LABEL_10:
    v2 |= v6 << v1;
  }
  return v2;
}
