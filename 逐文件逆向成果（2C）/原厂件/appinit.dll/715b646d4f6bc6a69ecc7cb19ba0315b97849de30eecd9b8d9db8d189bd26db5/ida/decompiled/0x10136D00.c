int __cdecl sub_10136D00(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v5; // esi
  unsigned __int8 *v6; // esi
  unsigned __int8 *v7; // esi
  unsigned __int8 *v8; // ebx
  unsigned __int8 *v9; // ebp
  int v10; // edi

  if ( a2 == a3 )
    return -4;
  switch ( *(_BYTE *)(*a2 + a1 + 76) )
  {
    case 0:
    case 1:
    case 8:
      *a4 = a2;
      return 0;
    case 2:
      return sub_10136840(a3, a1, a2 + 1, a4);
    case 3:
      return sub_10136110(a2 + 1, (_BYTE *)a1, a3, a4);
    case 4:
      v6 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -5;
      if ( *v6 != 93 )
        goto LABEL_32;
      v7 = a2 + 2;
      if ( a2 + 2 == a3 )
        return -5;
      if ( *v7 == 62 )
      {
        *a4 = v7;
        return 0;
      }
      v6 = a2 + 1;
      goto LABEL_32;
    case 5:
      if ( a3 - a2 < 2 )
        return -2;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 356))(a1, a2) != 0 )
        goto LABEL_28;
      v6 = a2 + 2;
      goto LABEL_32;
    case 6:
      if ( a3 - a2 < 3 )
        return -2;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 360))(a1, a2) != 0 )
        goto LABEL_28;
      v6 = a2 + 3;
      goto LABEL_32;
    case 7:
      if ( a3 - a2 < 4 )
        return -2;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 364))(a1, a2) != 0 )
      {
LABEL_28:
        *a4 = a2;
        return 0;
      }
      v6 = a2 + 4;
LABEL_32:
      if ( v6 == a3 )
      {
LABEL_50:
        *a4 = v6;
        return 6;
      }
      v8 = v6 + 2;
      v9 = v6 + 1;
      v10 = a3 - v6;
      break;
    case 9:
      v5 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -3;
      if ( *(_BYTE *)(*v5 + a1 + 76) == 10 )
        v5 = a2 + 2;
      *a4 = v5;
      return 7;
    case 0xA:
      *a4 = a2 + 1;
      return 7;
    default:
      v6 = a2 + 1;
      goto LABEL_32;
  }
  while ( 2 )
  {
    switch ( *(_BYTE *)(*v6 + a1 + 76) )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 0xA:
        goto LABEL_52;
      case 4:
        if ( v9 == a3 )
          goto LABEL_52;
        if ( *v9 != 93 )
          goto LABEL_48;
        if ( v8 == a3 )
        {
LABEL_52:
          *a4 = v6;
          return 6;
        }
        if ( *v8 != 62 )
        {
LABEL_48:
          ++v6;
          --v10;
          ++v9;
          ++v8;
LABEL_49:
          if ( v6 == a3 )
            goto LABEL_50;
          continue;
        }
        *a4 = v6 + 2;
        return 0;
      case 5:
        if ( v10 < 2 || (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 356))(a1, v6) != 0 )
        {
          *a4 = v6;
          return 6;
        }
        v6 += 2;
        v10 -= 2;
        v9 += 2;
        v8 += 2;
        goto LABEL_49;
      case 6:
        if ( v10 < 3 || (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 360))(a1, v6) != 0 )
          goto LABEL_52;
        v6 += 3;
        v10 -= 3;
        v9 += 3;
        v8 += 3;
        goto LABEL_49;
      case 7:
        if ( v10 < 4 || (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 364))(a1, v6) != 0 )
          goto LABEL_50;
        v6 += 4;
        v10 -= 4;
        v9 += 4;
        v8 += 4;
        goto LABEL_49;
      default:
        goto LABEL_48;
    }
  }
}
