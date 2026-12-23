int __cdecl sub_1006E5CB(_BYTE *a1, _BYTE *a2, _BYTE *a3, _DWORD *a4)
{
  _BYTE *v4; // esi
  _BYTE *v5; // edi
  unsigned int v6; // eax
  int v7; // eax
  int result; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // ebp
  unsigned __int8 v14; // al
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax

  v4 = a2;
  v5 = a3;
  if ( a2 == a3 )
    return -1;
  while ( 1 )
  {
    v6 = (unsigned __int8)a1[(unsigned __int8)*v4 + 72];
    if ( v6 > 0xE )
    {
      if ( v6 == 21 )
        goto LABEL_9;
      if ( v6 != 22
        && ((unsigned __int8)a1[(unsigned __int8)*v4 + 72] <= 0x17u
         || (unsigned __int8)a1[(unsigned __int8)*v4 + 72] > 0x1Bu) )
      {
        goto LABEL_14;
      }
LABEL_69:
      ++v4;
      goto LABEL_70;
    }
    if ( v6 == 14 )
      goto LABEL_26;
    if ( v6 != 5 )
      break;
    if ( v5 - v4 < 2 )
      return -2;
    v11 = (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 82))(a1, v4);
LABEL_82:
    if ( v11 == 0 )
      goto LABEL_14;
    v4 += 2;
LABEL_70:
    if ( v4 == v5 )
      return -1;
  }
  if ( v6 == 6 )
  {
    if ( v5 - v4 < 3 )
      return -2;
    v10 = (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 83))(a1, v4);
LABEL_78:
    if ( v10 == 0 )
      goto LABEL_14;
    v4 += 3;
    goto LABEL_70;
  }
  if ( v6 == 7 )
  {
    if ( v5 - v4 < 4 )
      return -2;
    v9 = (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 84))(a1, v4);
LABEL_74:
    if ( v9 == 0 )
      goto LABEL_14;
    v4 += 4;
    goto LABEL_70;
  }
  if ( (unsigned __int8)a1[(unsigned __int8)*v4 + 72] <= 8u || (unsigned __int8)a1[(unsigned __int8)*v4 + 72] > 0xAu )
    goto LABEL_14;
  while ( 1 )
  {
LABEL_9:
    if ( ++v4 == v5 )
      return -1;
    v7 = (unsigned __int8)a1[(unsigned __int8)*v4 + 72];
    if ( v7 == 14 )
      break;
    if ( (unsigned __int8)a1[(unsigned __int8)*v4 + 72] < 9u
      || (unsigned __int8)a1[(unsigned __int8)*v4 + 72] > 0xAu && v7 != 21 )
    {
      goto LABEL_14;
    }
  }
  while ( 1 )
  {
LABEL_26:
    if ( ++v4 == v5 )
      return -1;
    v12 = (unsigned __int8)*v4;
    v13 = (unsigned __int8)a1[v12 + 72];
    if ( v13 == 12 || v13 == 13 )
      break;
    if ( (unsigned __int8)a1[v12 + 72] < 9u || (unsigned __int8)a1[v12 + 72] > 0xAu && v13 != 21 )
      goto LABEL_14;
  }
LABEL_33:
  ++v4;
LABEL_34:
  a2 = v4;
  while ( 1 )
  {
    if ( v4 == v5 )
      return -1;
    if ( (unsigned __int8)a1[(unsigned __int8)*v4 + 72] == v13 )
      break;
    switch ( a1[(unsigned __int8)*v4 + 72] )
    {
      case 0:
      case 1:
      case 2:
      case 8:
        goto LABEL_14;
      case 3:
        result = sub_1006F6A6(a1, v4 + 1, v5, &a2);
        if ( result <= 0 )
        {
          if ( result == 0 )
            *a4 = a2;
          return result;
        }
        v4 = a2;
        break;
      case 5:
        if ( v5 - v4 < 2 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 88))(a1, v4) != 0 )
          goto LABEL_14;
        v4 += 2;
        goto LABEL_41;
      case 6:
        if ( v5 - v4 < 3 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 89))(a1, v4) != 0 )
          goto LABEL_14;
        v4 += 3;
        goto LABEL_34;
      case 7:
        if ( v5 - v4 < 4 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 90))(a1, v4) != 0 )
          goto LABEL_14;
        v4 += 4;
LABEL_41:
        a2 = v4;
        continue;
      default:
        goto LABEL_33;
    }
  }
  if ( ++v4 == v5 )
    return -1;
  v14 = a1[(unsigned __int8)*v4 + 72];
  if ( v14 < 9u )
    goto LABEL_14;
  if ( v14 <= 0xAu )
    goto LABEL_56;
  switch ( v14 )
  {
    case 0xBu:
LABEL_65:
      result = 1;
LABEL_91:
      *a4 = v4 + 1;
      return result;
    case 0x11u:
LABEL_88:
      if ( ++v4 != v5 )
      {
        if ( *v4 != 62 )
          goto LABEL_14;
        result = 3;
        goto LABEL_91;
      }
      return -1;
    case 0x15u:
      do
      {
        while ( 1 )
        {
LABEL_56:
          if ( ++v4 == v5 )
            return -1;
          v15 = (unsigned __int8)a1[(unsigned __int8)*v4 + 72];
          if ( v15 <= 0x11 )
            break;
          v16 = v15 - 21;
          if ( v16 != 0 )
          {
            v17 = v16 - 1;
            if ( v17 != 0 && v17 != 2 )
              goto LABEL_14;
            goto LABEL_69;
          }
        }
        switch ( v15 )
        {
          case 0x11u:
            goto LABEL_88;
          case 5u:
            if ( v5 - v4 < 2 )
              return -2;
            v11 = (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 85))(a1, v4);
            goto LABEL_82;
          case 6u:
            if ( v5 - v4 < 3 )
              return -2;
            v10 = (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 86))(a1, v4);
            goto LABEL_78;
          case 7u:
            if ( v5 - v4 < 4 )
              return -2;
            v9 = (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 87))(a1, v4);
            goto LABEL_74;
          default:
            break;
        }
        if ( (unsigned __int8)a1[(unsigned __int8)*v4 + 72] <= 8u )
          goto LABEL_14;
      }
      while ( (unsigned __int8)a1[(unsigned __int8)*v4 + 72] <= 0xAu );
      if ( v15 == 11 )
        goto LABEL_65;
LABEL_14:
      *a4 = v4;
      return 0;
    default:
      goto LABEL_14;
  }
}
