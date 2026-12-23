int __cdecl sub_1014B710(int *a1, _BYTE *a2, int *a3)
{
  int v4; // eax
  signed int v5; // esi
  int v6; // ecx
  _BYTE *v7; // edx
  _BYTE *v8; // ecx
  int i; // ebx
  char v10; // al
  int v11; // eax
  _BYTE *v12; // edx
  _BYTE *v13; // ecx
  signed int j; // ebx
  char v15; // al

  if ( a1[33] == -1 )
    return 0;
  v4 = sub_10141F50(*a1);
  v5 = v4;
  *a3 = v4;
  if ( a2 == nullptr )
    return 1;
  v6 = a1[33];
  if ( v6 == v4 )
  {
    if ( v4 > 0 )
    {
      v7 = a2;
      v8 = a1 + 1;
      for ( i = v4; i != 0; --i )
      {
        v10 = *v8 ^ v8[96];
        ++v8;
        *v7++ = v10;
      }
    }
  }
  else
  {
    v11 = v4 - v6;
    *((_BYTE *)a1 + v6 + 100) = 0x80;
    if ( v11 > 1 )
      memset((char *)a1 + v6 + 101, 0, v11 - 1);
    if ( v5 > 0 )
    {
      v12 = a2;
      v13 = a1 + 9;
      for ( j = v5; j != 0; --j )
      {
        v15 = *v13 ^ v13[64];
        ++v13;
        *v12++ = v15;
      }
    }
  }
  if ( sub_10142470(*a1) != 0 )
    return 1;
  sub_10141B90(a2, v5);
  return 0;
}
