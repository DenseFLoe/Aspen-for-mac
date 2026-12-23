int __cdecl sub_10160390(int a1, int *a2, int a3, _DWORD *a4)
{
  int v4; // esi
  int v5; // eax
  char **v6; // eax
  int result; // eax
  int v8; // esi
  int v9; // eax
  char **v10; // eax
  unsigned int v11; // [esp+4h] [ebp-8h] BYREF
  unsigned int v12; // [esp+8h] [ebp-4h] BYREF

  switch ( (unsigned int)a2 )
  {
    case 1u:
      if ( a3 != 0 )
        goto LABEL_16;
      sub_1018ED50(a4, 0, &a2, &v12);
      if ( a2 == nullptr )
        goto LABEL_8;
      if ( *a2 == 0 )
        goto LABEL_8;
      v4 = sub_10142F80(*a2);
      if ( v4 == 0 )
        goto LABEL_8;
      v5 = sub_100F5B70(a1);
      if ( sub_1015E240(&v11, v4, v5) == 0 )
        goto LABEL_8;
      v6 = sub_10142E50(v11);
      sub_101574C0(v12, (int)v6, -1, 0);
      result = 1;
      break;
    case 3u:
      *a4 = 672;
      result = 2;
      break;
    case 5u:
      if ( a3 != 0 )
        goto LABEL_16;
      sub_1018EFC0(a4, 0, 0, &a2, &v11);
      if ( a2 != nullptr
        && *a2 != 0
        && (v8 = sub_10142F80(*a2)) != 0
        && (v9 = sub_100F5B70(a1), sub_1015E240(&v12, v8, v9) != 0) )
      {
        v10 = sub_10142E50(v12);
        sub_101574C0(v11, (int)v10, -1, 0);
        result = 1;
      }
      else
      {
LABEL_8:
        result = -1;
      }
      break;
    case 8u:
      *a4 = -1;
LABEL_16:
      result = 1;
      break;
    default:
      result = -2;
      break;
  }
  return result;
}
