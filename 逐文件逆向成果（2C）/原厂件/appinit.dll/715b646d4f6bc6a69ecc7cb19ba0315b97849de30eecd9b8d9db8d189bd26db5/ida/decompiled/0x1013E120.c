int __cdecl sub_1013E120(int a1, int a2, int a3, unsigned __int8 **a4)
{
  int v4; // edx
  int result; // eax
  int v6; // eax
  int v7; // edx
  int v8; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  while ( 2 )
  {
    if ( *(_BYTE *)v4 != 0 )
      v6 = sub_101388F0(*(_BYTE *)v4, *(_BYTE *)(v4 + 1));
    else
      v6 = *(unsigned __int8 *)(*(unsigned __int8 *)(v4 + 1) + a1 + 76);
    switch ( v6 )
    {
      case 2:
        *a4 = (unsigned __int8 *)v4;
        return 0;
      case 3:
        if ( v4 != a2 )
          goto LABEL_14;
        return sub_1013C8E0(a3, (unsigned __int8 *)(v4 + 2), a4, a1);
      case 6:
        v4 += 3;
        goto LABEL_10;
      case 7:
        v4 += 4;
        goto LABEL_10;
      case 9:
        if ( v4 != a2 )
          goto LABEL_14;
        v7 = v4 + 2;
        if ( v7 == a3 )
          return -3;
        if ( *(_BYTE *)v7 != 0 )
          v8 = sub_101388F0(*(_BYTE *)v7, *(_BYTE *)(v7 + 1));
        else
          v8 = *(unsigned __int8 *)(*(unsigned __int8 *)(v7 + 1) + a1 + 76);
        if ( v8 == 10 )
          v7 += 2;
        *a4 = (unsigned __int8 *)v7;
        return 7;
      case 10:
        if ( v4 != a2 )
          goto LABEL_11;
        *a4 = (unsigned __int8 *)(v4 + 2);
        return 7;
      case 21:
        if ( v4 == a2 )
        {
          *a4 = (unsigned __int8 *)(v4 + 2);
          return 39;
        }
        else
        {
LABEL_14:
          *a4 = (unsigned __int8 *)v4;
          return 6;
        }
      default:
        v4 += 2;
LABEL_10:
        if ( v4 != a3 )
          continue;
LABEL_11:
        *a4 = (unsigned __int8 *)v4;
        result = 6;
        break;
    }
    return result;
  }
}
