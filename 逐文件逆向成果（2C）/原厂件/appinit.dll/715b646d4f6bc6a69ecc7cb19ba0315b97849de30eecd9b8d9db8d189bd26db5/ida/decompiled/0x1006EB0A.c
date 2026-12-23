int __cdecl sub_1006EB0A(_BYTE *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v5; // esi
  int v6; // edi
  unsigned int v7; // eax
  unsigned __int8 v8; // al

  if ( a2 == a3 )
    return -1;
  switch ( a1[*a2 + 72] )
  {
    case 5:
      if ( a3 - a2 >= 2 )
      {
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 85))(a1, a2) != 0 )
        {
          v5 = a2 + 2;
          goto LABEL_20;
        }
        goto LABEL_18;
      }
      return -2;
    case 6:
      if ( a3 - a2 >= 3 )
      {
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 86))(a1, a2) != 0 )
        {
          v5 = a2 + 3;
          goto LABEL_20;
        }
        goto LABEL_18;
      }
      return -2;
    case 7:
      if ( a3 - a2 >= 4 )
      {
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 87))(a1, a2) != 0 )
        {
          v5 = a2 + 4;
          goto LABEL_20;
        }
LABEL_18:
        *a4 = a2;
        return 0;
      }
      return -2;
    case 0x16:
    case 0x18:
      v5 = a2 + 1;
LABEL_20:
      if ( v5 == a3 )
        return -1;
      v6 = a3 - v5;
      while ( 1 )
      {
        v7 = (unsigned __int8)a1[*v5 + 72];
        if ( v7 > 0xB )
        {
          if ( v7 == 21 )
            goto LABEL_52;
          if ( v7 != 22 && ((unsigned __int8)a1[*v5 + 72] <= 0x17u || (unsigned __int8)a1[*v5 + 72] > 0x1Bu) )
            goto LABEL_45;
          ++v5;
          --v6;
          goto LABEL_41;
        }
        if ( v7 == 11 )
        {
          *a4 = v5 + 1;
          return 5;
        }
        if ( v7 != 5 )
          break;
        if ( v6 < 2 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 82))(a1, v5) == 0 )
          goto LABEL_45;
        v5 += 2;
        v6 -= 2;
LABEL_41:
        if ( v5 == a3 )
          return -1;
      }
      if ( v7 == 6 )
      {
        if ( v6 < 3 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 83))(a1, v5) == 0 )
          goto LABEL_45;
        v5 += 3;
        v6 -= 3;
        goto LABEL_41;
      }
      if ( v7 == 7 )
      {
        if ( v6 < 4 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 84))(a1, v5) == 0 )
          goto LABEL_45;
        v5 += 4;
        v6 -= 4;
        goto LABEL_41;
      }
      if ( (unsigned __int8)a1[*v5 + 72] <= 8u || (unsigned __int8)a1[*v5 + 72] > 0xAu )
      {
LABEL_45:
        *a4 = v5;
        return 0;
      }
LABEL_52:
      while ( ++v5 != a3 )
      {
        v8 = a1[*v5 + 72];
        if ( v8 < 9u )
          goto LABEL_45;
        if ( v8 > 0xAu )
        {
          if ( v8 == 11 )
          {
            *a4 = v5 + 1;
            return 5;
          }
          if ( v8 != 21 )
            goto LABEL_45;
        }
      }
      return -1;
    default:
      goto LABEL_18;
  }
}
