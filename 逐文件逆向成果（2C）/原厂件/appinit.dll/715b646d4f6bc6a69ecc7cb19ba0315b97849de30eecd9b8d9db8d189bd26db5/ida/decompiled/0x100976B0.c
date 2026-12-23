char __stdcall sub_100976B0(_BYTE *a1, _WORD *a2)
{
  _BYTE *v2; // ecx
  char v3; // al
  _BYTE *i; // eax
  unsigned __int8 v5; // bl
  char *v7; // esi
  char v8; // al
  char v9; // cl
  char v10; // cl
  unsigned __int8 v11; // al

  v2 = a1;
  *a2 = 0;
  v3 = a1[1];
  if ( v3 >= 97 && v3 <= 122 || (unsigned __int8)(v3 - 65) <= 0x19u )
    v3 &= ~0x20u;
  if ( v3 == 88 )
    v2 = a1 + 2;
  for ( i = v2; *i != 0; ++i )
    ;
  v5 = (_BYTE)i - (_BYTE)v2;
  if ( (unsigned __int8)((_BYTE)i - (_BYTE)v2) > 4u )
    return 0;
  v7 = v2;
  if ( *v2 != 0 )
  {
    while ( v5 != 0 )
    {
      v8 = *v7;
      if ( (unsigned __int8)(*v7 - 48) > 9u )
      {
        v9 = (v8 < 97 || v8 > 122) && (unsigned __int8)(v8 - 65) > 0x19u ? *v7 : v8 & 0xDF;
        if ( v9 < 65 )
          return 0;
        v10 = (v8 < 97 || v8 > 122) && (unsigned __int8)(v8 - 65) > 0x19u ? *v7 : v8 & 0xDF;
        if ( v10 > 70 )
          return 0;
      }
      if ( (v8 < 97 || v8 > 122) && (unsigned __int8)(v8 - 65) > 0x19u )
        v11 = v8 - 48;
      else
        v11 = (v8 & 0xDF) - 55;
      *a2 |= v11;
      if ( v5 > 1u )
        *a2 *= 16;
      ++v7;
      --v5;
      if ( *v7 == 0 )
        return 1;
    }
  }
  return 1;
}
