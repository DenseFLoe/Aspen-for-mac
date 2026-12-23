int __cdecl sub_1006EDEB(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // esi
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  char v10; // al
  unsigned __int8 *v11; // esi
  int v12; // edx
  int i; // ecx
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // ebp
  int v17; // eax
  int v18; // eax
  _BYTE *v19; // esi
  int v20; // eax
  int v21; // [esp-8h] [ebp-14h]

  v4 = a2;
  if ( a2 == a3 )
    return -1;
  v6 = *(unsigned __int8 *)(*a2 + a1 + 72);
  if ( v6 > 0x10 )
  {
    v14 = v6 - 17;
    if ( v14 == 0 )
      return sub_1006EB0A((_BYTE *)a1, a2 + 1, a3, a4);
    v15 = v14 - 5;
    if ( v15 != 0 && v15 != 2 )
    {
LABEL_87:
      *a4 = v4;
      return 0;
    }
    v4 = a2 + 1;
  }
  else
  {
    if ( v6 == 16 )
    {
      v4 = a2 + 1;
      if ( a2 + 1 != a3 )
      {
        v10 = *(_BYTE *)(*v4 + a1 + 72);
        if ( v10 != 20 )
        {
          if ( v10 != 27 )
            goto LABEL_87;
          return sub_1006E977((_BYTE *)a1, a2 + 2, a3, a4);
        }
        v11 = a2 + 2;
        if ( a3 - (a2 + 2) < 6 )
          return -1;
        v12 = 0;
        for ( i = 0; i < 6; ++i )
        {
          if ( *v11 != byte_102F1A84[i] )
          {
            *a4 = v11;
            return v12;
          }
          ++v11;
        }
        *a4 = v11;
        return 8;
      }
      return -1;
    }
    v7 = v6 - 5;
    if ( v7 != 0 )
    {
      v8 = v7 - 1;
      if ( v8 != 0 )
      {
        v9 = v8 - 1;
        if ( v9 != 0 )
        {
          if ( v9 != 8 )
            goto LABEL_87;
          return sub_1006F2B4(a1, a2 + 1, a3, a4);
        }
        if ( a3 - a2 < 4 )
          return -2;
        if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 348))(a1, a2) == 0 )
          goto LABEL_87;
        v4 = a2 + 4;
      }
      else
      {
        if ( a3 - a2 < 3 )
          return -2;
        if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 344))(a1, a2) == 0 )
          goto LABEL_87;
        v4 = a2 + 3;
      }
    }
    else
    {
      if ( a3 - a2 < 2 )
        return -2;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 340))(a1, a2) == 0 )
        goto LABEL_87;
      v4 = a2 + 2;
    }
  }
  if ( v4 == a3 )
    return -1;
  v16 = a3 - v4;
  while ( 1 )
  {
    v17 = *(unsigned __int8 *)(*v4 + a1 + 72);
    if ( (unsigned int)v17 <= 0x11 )
      break;
    if ( v17 == 21 )
      goto LABEL_69;
    if ( v17 != 22 && (*(unsigned __int8 *)(*v4 + a1 + 72) <= 0x17u || *(unsigned __int8 *)(*v4 + a1 + 72) > 0x1Bu) )
      goto LABEL_87;
    ++v4;
    --v16;
LABEL_56:
    if ( v4 == a3 )
      return -1;
  }
  switch ( v17 )
  {
    case 5:
      if ( v16 < 2 )
        return -2;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 328))(a1, v4) == 0 )
        goto LABEL_87;
      v4 += 2;
      v16 -= 2;
      goto LABEL_56;
    case 6:
      if ( v16 < 3 )
        return -2;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 332))(a1, v4) == 0 )
        goto LABEL_87;
      v4 += 3;
      v16 -= 3;
      goto LABEL_56;
    case 7:
      if ( v16 < 4 )
        return -2;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 336))(a1, v4) == 0 )
        goto LABEL_87;
      v4 += 4;
      v16 -= 4;
      goto LABEL_56;
    case 17:
LABEL_81:
      if ( ++v4 == a3 )
        return -1;
      if ( *v4 != 62 )
        goto LABEL_87;
      v21 = 4;
      goto LABEL_84;
    default:
      while ( 2 )
      {
        if ( v17 <= 8 )
          goto LABEL_87;
        if ( v17 > 10 )
        {
          if ( v17 != 11 )
            goto LABEL_87;
          v21 = 2;
LABEL_84:
          *a4 = v4 + 1;
          return v21;
        }
        while ( 1 )
        {
LABEL_69:
          if ( ++v4 == a3 )
            return -1;
          v17 = *(unsigned __int8 *)(*v4 + a1 + 72);
          if ( (unsigned int)v17 <= 0x11 )
            break;
          v18 = v17 - 21;
          if ( v18 != 0 )
          {
            v20 = v18 - 1;
            if ( v20 != 0 && v20 != 2 )
              goto LABEL_87;
            v19 = v4 + 1;
            return sub_1006E5CB((_BYTE *)a1, v19, a3, a4);
          }
        }
        switch ( v17 )
        {
          case 5:
            if ( a3 - v4 < 2 )
              return -2;
            if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 340))(a1, v4) != 0 )
            {
              v19 = v4 + 2;
              return sub_1006E5CB((_BYTE *)a1, v19, a3, a4);
            }
            goto LABEL_87;
          case 6:
            if ( a3 - v4 < 3 )
              return -2;
            if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 344))(a1, v4) != 0 )
            {
              v19 = v4 + 3;
              return sub_1006E5CB((_BYTE *)a1, v19, a3, a4);
            }
            goto LABEL_87;
          case 7:
            if ( a3 - v4 >= 4 )
            {
              if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 348))(a1, v4) == 0 )
                goto LABEL_87;
              v19 = v4 + 4;
              return sub_1006E5CB((_BYTE *)a1, v19, a3, a4);
            }
            return -2;
          case 17:
            goto LABEL_81;
          default:
            continue;
        }
      }
  }
}
