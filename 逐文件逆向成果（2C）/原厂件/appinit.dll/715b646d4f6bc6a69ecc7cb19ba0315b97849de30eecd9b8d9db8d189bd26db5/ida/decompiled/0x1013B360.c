int __cdecl sub_1013B360(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // edx
  int result; // eax
  char v6; // al
  int v7; // eax
  int v8; // eax
  unsigned __int8 *v9; // edx
  char v10; // al
  int v11; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  while ( 2 )
  {
    v6 = v4[1];
    if ( v6 != 0 )
      v7 = sub_101388F0(v6, *v4);
    else
      v7 = *(unsigned __int8 *)(*v4 + a1 + 76);
    switch ( v7 )
    {
      case 3:
        if ( v4 != a2 )
          goto LABEL_11;
        return sub_101399F0(a3, v4 + 2, a1, a4);
      case 6:
        v4 += 3;
        goto LABEL_10;
      case 7:
        v4 += 4;
        goto LABEL_10;
      case 9:
        if ( v4 == a2 )
        {
          v9 = v4 + 2;
          if ( v9 == a3 )
          {
            return -3;
          }
          else
          {
            v10 = v9[1];
            if ( v10 != 0 )
              v11 = sub_101388F0(v10, *v9);
            else
              v11 = *(unsigned __int8 *)(*v9 + a1 + 76);
            if ( v11 == 10 )
              v9 += 2;
            *a4 = v9;
            return 7;
          }
        }
        else
        {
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
        v8 = sub_1013A6F0(a3, v4 + 2, a1, a4);
        return v8 != 22 ? v8 : 0;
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
