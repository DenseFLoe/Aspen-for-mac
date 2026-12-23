int __cdecl sub_1013E270(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // edx
  int result; // eax
  int v6; // eax
  int v7; // eax
  unsigned __int8 *v8; // edx
  int v9; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  while ( 2 )
  {
    if ( *v4 != 0 )
      v6 = sub_101388F0(*v4, v4[1]);
    else
      v6 = *(unsigned __int8 *)(v4[1] + a1 + 76);
    switch ( v6 )
    {
      case 3:
        if ( v4 != a2 )
          goto LABEL_14;
        return sub_1013C8E0((int)a3, v4 + 2, a4, a1);
      case 6:
        v4 += 3;
        goto LABEL_10;
      case 7:
        v4 += 4;
        goto LABEL_10;
      case 9:
        if ( v4 == a2 )
        {
          v8 = v4 + 2;
          if ( v8 == a3 )
          {
            return -3;
          }
          else
          {
            if ( *v8 != 0 )
              v9 = sub_101388F0(*v8, v8[1]);
            else
              v9 = *(unsigned __int8 *)(v8[1] + a1 + 76);
            if ( v9 == 10 )
              v8 += 2;
            *a4 = v8;
            return 7;
          }
        }
        else
        {
LABEL_14:
          *a4 = v4;
          return 6;
        }
      case 10:
        if ( v4 != a2 )
          goto LABEL_11;
        *a4 = v4 + 2;
        return 7;
      case 30:
        if ( v4 != a2 )
          goto LABEL_11;
        v7 = sub_1013D600(a3, v4 + 2, a4, a1);
        return v7 != 22 ? v7 : 0;
      default:
        v4 += 2;
LABEL_10:
        if ( v4 != a3 )
          continue;
LABEL_11:
        *a4 = v4;
        result = 6;
        break;
    }
    return result;
  }
}
