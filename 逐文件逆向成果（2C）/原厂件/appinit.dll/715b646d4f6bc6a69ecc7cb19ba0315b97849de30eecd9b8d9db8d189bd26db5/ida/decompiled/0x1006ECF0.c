int __cdecl sub_1006ECF0(int a1, _BYTE *a2, unsigned __int8 *a3, unsigned __int8 *a4, unsigned __int8 **a5)
{
  unsigned __int8 *v5; // esi
  int v6; // edi
  int v7; // eax
  unsigned int v8; // ecx
  unsigned __int8 v10; // al

  v5 = a3;
  if ( a3 == a4 )
    return -1;
  v6 = a4 - a3;
  while ( 1 )
  {
    v7 = *v5;
    v8 = (unsigned __int8)a2[v7 + 72];
    if ( v8 <= 7 )
    {
      if ( v8 == 7 )
      {
        if ( v6 < 4 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 90))(a2, v5) != 0 )
          goto LABEL_25;
        v5 += 4;
        v6 -= 4;
      }
      else
      {
        if ( (unsigned __int8)a2[v7 + 72] <= 1u )
          goto LABEL_25;
        if ( v8 == 5 )
        {
          if ( v6 < 2 )
            return -2;
          if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 88))(a2, v5) != 0 )
          {
LABEL_25:
            *a5 = v5;
            return 0;
          }
          v5 += 2;
          v6 -= 2;
        }
        else
        {
          if ( v8 != 6 )
            goto LABEL_22;
          if ( v6 < 3 )
            return -2;
          if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 89))(a2, v5) != 0 )
            goto LABEL_25;
          v5 += 3;
          v6 -= 3;
        }
      }
      goto LABEL_23;
    }
    if ( v8 == 8 )
      goto LABEL_25;
    if ( v8 - 12 > 1 )
    {
LABEL_22:
      ++v5;
      --v6;
      goto LABEL_23;
    }
    ++v5;
    --v6;
    if ( v8 == a1 )
      break;
LABEL_23:
    if ( v5 == a4 )
      return -1;
  }
  if ( v5 == a4 )
    return -27;
  *a5 = v5;
  v10 = a2[*v5 + 72];
  if ( v10 < 9u || v10 > 0xBu && (v10 <= 0x13u || v10 > 0x15u && v10 != 30) )
    return 0;
  return 27;
}
