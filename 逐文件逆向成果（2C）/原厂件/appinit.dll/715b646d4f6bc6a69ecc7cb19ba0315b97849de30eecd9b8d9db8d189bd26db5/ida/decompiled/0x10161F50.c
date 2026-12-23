int __cdecl sub_10161F50(int a1, int a2, int a3, _DWORD *a4)
{
  char **v4; // eax
  int result; // eax
  int v6; // [esp+0h] [ebp-4h] BYREF

  v6 = 0;
  switch ( a2 )
  {
    case 1:
      if ( a3 != 0 )
        goto LABEL_20;
      sub_1018ED50(a4, 0, 0, &v6);
      goto LABEL_7;
    case 2:
      if ( **(_DWORD **)(a1 + 12) == 912 )
        return -2;
      if ( a3 != 0 )
        goto LABEL_20;
      sub_1018ED30(a4, &v6);
LABEL_7:
      if ( v6 == 0 )
        goto LABEL_20;
      v4 = sub_10142E50(6u);
      sub_101574C0(v6, (int)v4, 5, 0);
      return 1;
    case 3:
      *a4 = 672;
      return 1;
    case 5:
      if ( a3 == 0 )
        return sub_10162E40(a4);
      if ( a3 != 1 )
        goto LABEL_20;
      result = sub_10162F30(a4);
      break;
    case 7:
      if ( **(_DWORD **)(a1 + 12) == 912 )
        return -2;
      if ( a3 != 0 )
      {
        if ( a3 == 1 )
          result = sub_10162A00(a4);
        else
LABEL_20:
          result = 1;
      }
      else
      {
        result = sub_10162C40(a4);
      }
      break;
    case 8:
      if ( **(_DWORD **)(a1 + 12) == 912 )
        return -2;
      *a4 = 0;
      goto LABEL_20;
    default:
      return -2;
  }
  return result;
}
