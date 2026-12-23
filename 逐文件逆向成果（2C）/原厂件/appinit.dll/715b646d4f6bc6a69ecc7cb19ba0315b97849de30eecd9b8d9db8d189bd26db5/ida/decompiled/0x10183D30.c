int __cdecl sub_10183D30(int a1, int a2, int a3)
{
  int result; // eax
  int v4; // eax
  int *v5; // edi
  int v6; // esi
  int v7; // eax

  if ( a1 == 0 )
    return 1;
  if ( a2 != 0 )
  {
    v4 = sub_101A4480(a1, 0, a2);
    if ( v4 != 0 )
      goto LABEL_8;
    if ( (a3 & 0x20) == 0 )
    {
LABEL_7:
      sub_100F6CB0();
      return 1;
    }
  }
  v4 = sub_101A4480(a1, 0, "openssl_conf");
  if ( v4 == 0 )
    goto LABEL_7;
LABEL_8:
  result = sub_101A4420(a1, v4);
  v5 = (int *)result;
  if ( result != 0 )
  {
    v6 = 0;
    if ( sub_10147B80(result) <= 0 )
    {
      return 1;
    }
    else
    {
      while ( 1 )
      {
        v7 = sub_10147D40(v5, v6);
        result = sub_101843A0(a1, *(char **)(v7 + 4), *(_DWORD *)(v7 + 8), a3);
        if ( result <= 0 && (a3 & 1) == 0 )
          break;
        if ( ++v6 >= sub_10147B80((int)v5) )
          return 1;
      }
    }
  }
  return result;
}
