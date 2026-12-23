int __cdecl sub_100143EA(char *a1)
{
  int v1; // edi
  signed int v2; // eax
  int v3; // ecx
  bool v4; // zf
  char Str[1024]; // [esp+8h] [ebp-400h] BYREF

  if ( a1 == nullptr || *a1 == 0 )
    return -2;
  v1 = 0;
  memset(Str, 0, sizeof(Str));
  sub_1001454B(a1, Str);
  v2 = strlen(Str);
  if ( v2 > 0 )
  {
    while ( 1 )
    {
      v3 = Str[v1];
      if ( v3 <= 60 )
        break;
      if ( v3 >= 62 )
      {
        if ( v3 <= 63 || v3 == 92 )
          return -2;
        v4 = v3 == 124;
        goto LABEL_14;
      }
LABEL_15:
      if ( ++v1 >= v2 )
        return 0;
    }
    if ( v3 == 60 || v3 == 34 || v3 == 42 || v3 == 47 )
      return -2;
    v4 = v3 == 58;
LABEL_14:
    if ( v4 )
      return -2;
    goto LABEL_15;
  }
  return 0;
}
