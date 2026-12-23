int __cdecl sub_101A7720(int *a1)
{
  int v1; // eax
  int result; // eax
  _DWORD *v3; // eax

  v1 = sub_10142F80(*a1);
  if ( v1 > 205 )
  {
    if ( v1 == 786 )
    {
      v3 = *(_DWORD **)(a1[1] + 12);
    }
    else
    {
LABEL_10:
      v3 = (_DWORD *)a1[1];
      if ( *v3 != 4 )
      {
        sub_100F7360(46, 129, 152, (int)"crypto\\cms\\cms_lib.c", 184);
        return 0;
      }
    }
    return (int)(v3 + 1);
  }
  else
  {
    switch ( v1 )
    {
      case 21:
        result = (int)(a1 + 1);
        break;
      case 22:
      case 25:
        result = *(_DWORD *)(a1[1] + 8) + 4;
        break;
      case 23:
        result = *(_DWORD *)(a1[1] + 12) + 8;
        break;
      case 26:
        result = *(_DWORD *)(a1[1] + 4) + 8;
        break;
      case 205:
        return *(_DWORD *)(a1[1] + 20) + 4;
      default:
        goto LABEL_10;
    }
  }
  return result;
}
