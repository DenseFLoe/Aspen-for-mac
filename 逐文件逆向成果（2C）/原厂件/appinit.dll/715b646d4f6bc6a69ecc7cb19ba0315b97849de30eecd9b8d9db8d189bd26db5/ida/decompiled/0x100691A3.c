int __cdecl sub_100691A3(_BYTE *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v5; // esi
  int result; // eax
  unsigned __int8 *v7; // esi
  int v8; // edi
  unsigned __int8 *v9; // edx
  int v10; // ecx
  unsigned int v11; // eax
  int v13; // [esp-Ch] [ebp-18h]
  int v14; // [esp+8h] [ebp-4h]
  unsigned __int8 *v15; // [esp+14h] [ebp+8h]
  unsigned __int8 *v16; // [esp+18h] [ebp+Ch]

  v5 = a2;
  if ( a2 == a3 )
    return -4;
  switch ( a1[*a2 + 72] )
  {
    case 0:
    case 1:
    case 8:
      v8 = 0;
      goto LABEL_33;
    case 2:
      return sub_1006EDEB(a1, a2 + 1, a3, a4);
    case 3:
      return sub_1006F6A6(a1, a2 + 1, a3, a4);
    case 4:
      v5 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -5;
      if ( *v5 != 93 )
        goto LABEL_36;
      v5 = a2 + 2;
      if ( a2 + 2 == a3 )
        return -5;
      if ( *v5 == 62 )
        goto LABEL_30;
      v5 = a2 + 1;
      goto LABEL_36;
    case 5:
      if ( a3 - a2 < 2 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 88))(a1, a2) != 0 )
        goto LABEL_30;
      v5 = a2 + 2;
      goto LABEL_36;
    case 6:
      if ( a3 - a2 < 3 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 89))(a1, a2) != 0 )
        goto LABEL_30;
      v5 = a2 + 3;
      goto LABEL_36;
    case 7:
      if ( a3 - a2 >= 4 )
      {
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 90))(a1, a2) != 0 )
        {
LABEL_30:
          *a4 = v5;
          return 0;
        }
        v5 = a2 + 4;
LABEL_36:
        v8 = 6;
        if ( v5 == a3 )
        {
LABEL_33:
          result = v8;
          *a4 = v5;
          return result;
        }
        v9 = v5 + 2;
        v10 = a3 - v5;
        v16 = v5 + 2;
        v15 = v5 + 1;
        v14 = a3 - v5;
        while ( 1 )
        {
          v11 = (unsigned __int8)a1[*v5 + 72];
          if ( v11 > 6 )
            break;
          if ( v11 == 6 )
          {
            if ( v10 < 3 || (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 89))(a1, v5) != 0 )
              goto LABEL_33;
            v13 = 3;
LABEL_64:
            v15 += v13;
            v5 += v13;
            v9 = &v16[v13];
            v10 = v14 - v13;
            goto LABEL_65;
          }
          if ( (unsigned __int8)a1[*v5 + 72] <= 3u )
            goto LABEL_33;
          if ( v11 == 4 )
          {
            if ( v15 == a3 )
              goto LABEL_33;
            if ( *v15 == 93 )
            {
              if ( v9 == a3 )
                goto LABEL_33;
              if ( *v9 == 62 )
              {
                *a4 = v5 + 2;
                return 0;
              }
            }
            ++v5;
            ++v15;
            goto LABEL_49;
          }
          if ( v11 != 5 )
            goto LABEL_60;
          if ( v10 < 2 || (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 88))(a1, v5) != 0 )
            goto LABEL_33;
          v15 += 2;
          v5 += 2;
          v9 = v16 + 2;
          v10 = v14 - 2;
LABEL_65:
          v14 = v10;
          v16 = v9;
          if ( v5 == a3 )
            goto LABEL_33;
        }
        if ( v11 == 7 )
        {
          if ( v10 < 4 || (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 90))(a1, v5) != 0 )
            goto LABEL_33;
          v13 = 4;
          goto LABEL_64;
        }
        if ( (unsigned __int8)a1[*v5 + 72] > 7u && (unsigned __int8)a1[*v5 + 72] <= 0xAu )
          goto LABEL_33;
LABEL_60:
        ++v5;
        ++v15;
LABEL_49:
        ++v9;
        --v10;
        goto LABEL_65;
      }
      return -2;
    case 9:
      v7 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -3;
      if ( a1[*v7 + 72] == 10 )
        v7 = a2 + 2;
      *a4 = v7;
      return 7;
    case 0xA:
      *a4 = a2 + 1;
      return 7;
    default:
      v5 = a2 + 1;
      goto LABEL_36;
  }
}
