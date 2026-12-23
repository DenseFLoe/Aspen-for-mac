__int16 __stdcall sub_100BA910(int a1, _WORD *a2, _WORD *a3, _WORD *a4)
{
  __int16 result; // ax
  bool v5; // [esp+12h] [ebp-12h] BYREF
  char v6; // [esp+13h] [ebp-11h] BYREF
  _WORD v7[6]; // [esp+14h] [ebp-10h] BYREF

  v5 = false;
  if ( a1 == 0 )
    return 2;
  if ( a2 == nullptr || a3 == nullptr || a4 == nullptr )
    return 16;
  result = sub_100995A0(a1, 2u, (int)v7);
  if ( result == 0 )
  {
    switch ( LOBYTE(v7[0]) )
    {
      case 0:
      case 1:
      case 2:
      case 3:
        *a2 = 0;
        *a3 = 0;
        goto LABEL_34;
      case 4:
        *a2 = 0;
        *a3 = 1;
        goto LABEL_34;
      case 5:
        result = sub_100BA800(a1, &v5, &v6);
        if ( result != 0 )
          return result;
        if ( !v5 )
        {
          *a2 = 0;
          *a3 = 0;
          goto LABEL_34;
        }
        if ( v5 )
        {
          *a2 = 1;
          result = sub_100BA8A0(a1, &v5);
          if ( result != 0 )
            return result;
          if ( v5 )
          {
            *a2 = 2;
            *a3 = 0;
            goto LABEL_34;
          }
        }
        else
        {
          *a2 = 16;
        }
        *a3 = 0;
        goto LABEL_34;
      case 6:
        result = sub_100BA800(a1, &v5, &v6);
        if ( result != 0 )
          return result;
        if ( v5 )
          *a2 = !v5 ? 16 : 1;
        else
          *a2 = 0;
        *a3 = 0;
        goto LABEL_34;
      case 7:
        result = sub_100BA800(a1, &v5, &v6);
        if ( result != 0 )
          return result;
        if ( !v5 )
        {
          *a2 = 0;
          *a3 = 1;
          goto LABEL_34;
        }
        if ( v5 )
        {
          *a2 = 1;
          result = sub_100BA8A0(a1, &v5);
          if ( result != 0 )
            return result;
          if ( v5 )
          {
            *a2 = 2;
            *a3 = 1;
            goto LABEL_34;
          }
        }
        else
        {
          *a2 = 16;
        }
        *a3 = 1;
LABEL_34:
        result = sub_100995A0(a1, 3u, (int)v7);
        if ( result == 0 )
          *a4 = v7[0];
        break;
      case 8:
        *a2 = 0;
        *a3 = 2;
        goto LABEL_34;
      default:
        goto LABEL_34;
    }
  }
  return result;
}
