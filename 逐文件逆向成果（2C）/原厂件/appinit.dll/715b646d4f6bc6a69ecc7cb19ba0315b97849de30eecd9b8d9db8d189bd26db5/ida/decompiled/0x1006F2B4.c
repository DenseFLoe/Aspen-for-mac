int __cdecl sub_1006F2B4(_BYTE *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // ebp
  unsigned __int8 *v5; // esi
  unsigned __int8 *v7; // esi
  int v8; // edi
  unsigned int v9; // eax
  int v10; // edi
  unsigned __int8 v11; // al
  unsigned __int8 *v12; // [esp+8h] [ebp-4h]

  v4 = a3;
  v5 = a2;
  v12 = a2;
  if ( a2 == a3 )
    return -1;
  switch ( a1[*a2 + 72] )
  {
    case 5:
      if ( a3 - a2 >= 2 )
      {
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 85))(a1, a2) != 0 )
        {
          v7 = v5 + 2;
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
          v7 = v5 + 3;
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
          v7 = v5 + 4;
          goto LABEL_20;
        }
LABEL_18:
        *a4 = v5;
        return 0;
      }
      return -2;
    case 0x16:
    case 0x18:
      v7 = a2 + 1;
LABEL_20:
      if ( v7 == v4 )
        return -1;
      v8 = v4 - v7;
      while ( 1 )
      {
        v9 = (unsigned __int8)a1[*v7 + 72];
        if ( v9 > 0xF )
        {
          if ( v9 == 21 )
            goto LABEL_50;
          if ( v9 != 22 && ((unsigned __int8)a1[*v7 + 72] <= 0x17u || (unsigned __int8)a1[*v7 + 72] > 0x1Bu) )
            goto LABEL_45;
          ++v7;
          --v8;
          goto LABEL_41;
        }
        if ( v9 == 15 )
        {
          if ( sub_1006E564((int)a1, v12, (int)v7, &a2) != 0 )
          {
            if ( ++v7 == v4 )
              return -1;
            if ( *v7 == 62 )
            {
LABEL_49:
              *a4 = v7 + 1;
              return (int)a2;
            }
          }
          goto LABEL_45;
        }
        if ( v9 == 5 )
          break;
        if ( v9 == 6 )
        {
          if ( v8 < 3 )
            return -2;
          if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 83))(a1, v7) == 0 )
            goto LABEL_45;
          v7 += 3;
          v8 -= 3;
        }
        else
        {
          if ( v9 != 7 )
          {
            if ( (unsigned __int8)a1[*v7 + 72] <= 8u || (unsigned __int8)a1[*v7 + 72] > 0xAu )
              goto LABEL_45;
LABEL_50:
            if ( sub_1006E564((int)a1, v12, (int)v7, &a2) != 0 )
            {
              if ( ++v7 != v4 )
              {
                v10 = v4 - v7;
                while ( 1 )
                {
                  v11 = a1[*v7 + 72];
                  if ( v11 <= 1u )
                    goto LABEL_45;
                  switch ( v11 )
                  {
                    case 5u:
                      if ( v10 < 2 )
                        return -2;
                      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 88))(a1, v7) != 0 )
                        goto LABEL_45;
                      v7 += 2;
                      v10 -= 2;
                      break;
                    case 6u:
                      if ( v10 < 3 )
                        return -2;
                      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 89))(a1, v7) != 0 )
                        goto LABEL_45;
                      v7 += 3;
                      v10 -= 3;
                      break;
                    case 7u:
                      if ( v10 < 4 )
                        return -2;
                      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 90))(a1, v7) != 0 )
                        goto LABEL_45;
                      v7 += 4;
                      v10 -= 4;
                      break;
                    case 8u:
                      goto LABEL_45;
                    default:
                      ++v7;
                      --v10;
                      if ( v11 == 15 )
                      {
                        if ( v7 == v4 )
                          return -1;
                        if ( *v7 == 62 )
                          goto LABEL_49;
                      }
                      break;
                  }
                  if ( v7 == v4 )
                    return -1;
                }
              }
              return -1;
            }
LABEL_45:
            *a4 = v7;
            return 0;
          }
          if ( v8 < 4 )
            return -2;
          if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 84))(a1, v7) == 0 )
            goto LABEL_45;
          v7 += 4;
          v8 -= 4;
        }
LABEL_41:
        if ( v7 == v4 )
          return -1;
      }
      if ( v8 >= 2 )
      {
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 82))(a1, v7) == 0 )
          goto LABEL_45;
        v7 += 2;
        v8 -= 2;
        goto LABEL_41;
      }
      return -2;
    default:
      goto LABEL_18;
  }
}
