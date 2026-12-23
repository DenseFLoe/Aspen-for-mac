int __cdecl sub_1006B0E4(_BYTE *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // esi
  int v6; // edi
  int v7; // ebp
  unsigned int v8; // eax
  int v9; // [esp-Ch] [ebp-14h]

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  switch ( a1[*a2 + 72] )
  {
    case 0:
    case 1:
    case 8:
      goto LABEL_19;
    case 4:
      v4 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -1;
      if ( *v4 != 93 )
        goto LABEL_29;
      v4 = a2 + 2;
      if ( a2 + 2 == a3 )
        return -1;
      if ( *v4 != 62 )
      {
        v4 = a2 + 1;
        goto LABEL_29;
      }
      v9 = 40;
LABEL_16:
      *a4 = v4 + 1;
      return v9;
    case 5:
      if ( a3 - a2 < 2 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 88))(a1, a2) != 0 )
        goto LABEL_19;
      v4 = a2 + 2;
      goto LABEL_29;
    case 6:
      if ( a3 - a2 < 3 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 89))(a1, a2) != 0 )
        goto LABEL_19;
      v4 = a2 + 3;
      goto LABEL_29;
    case 7:
      if ( a3 - a2 < 4 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 90))(a1, a2) != 0 )
      {
LABEL_19:
        v6 = 0;
        goto LABEL_50;
      }
      v4 = a2 + 4;
LABEL_29:
      v6 = 6;
      if ( v4 == a3 )
        goto LABEL_50;
      v7 = a3 - v4;
      break;
    case 9:
      v4 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -1;
      if ( a1[*v4 + 72] == 10 )
        v4 = a2 + 2;
      v6 = 7;
      goto LABEL_50;
    case 0xA:
      v9 = 7;
      goto LABEL_16;
    default:
      v4 = a2 + 1;
      goto LABEL_29;
  }
  while ( 1 )
  {
    v8 = (unsigned __int8)a1[*v4 + 72];
    if ( v8 > 6 )
      break;
    if ( v8 == 6 )
    {
      if ( v7 < 3 || (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 89))(a1, v4) != 0 )
        goto LABEL_50;
      v4 += 3;
      v7 -= 3;
    }
    else
    {
      if ( (unsigned __int8)a1[*v4 + 72] <= 1u || v8 == 4 )
        goto LABEL_50;
      if ( v8 != 5 )
        goto LABEL_45;
      if ( v7 < 2 || (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 88))(a1, v4) != 0 )
        goto LABEL_50;
      v4 += 2;
      v7 -= 2;
    }
LABEL_49:
    if ( v4 == a3 )
      goto LABEL_50;
  }
  if ( v8 != 7 )
  {
    if ( (unsigned __int8)a1[*v4 + 72] > 7u && (unsigned __int8)a1[*v4 + 72] <= 0xAu )
      goto LABEL_50;
LABEL_45:
    ++v4;
    --v7;
    goto LABEL_49;
  }
  if ( v7 >= 4 && (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 90))(a1, v4) == 0 )
  {
    v4 += 4;
    v7 -= 4;
    goto LABEL_49;
  }
LABEL_50:
  *a4 = v4;
  return v6;
}
