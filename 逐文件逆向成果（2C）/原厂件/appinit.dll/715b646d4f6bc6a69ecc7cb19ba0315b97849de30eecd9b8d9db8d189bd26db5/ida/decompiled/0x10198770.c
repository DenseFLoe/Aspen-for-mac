int __cdecl sub_10198770(int a1, int a2)
{
  int result; // eax
  void *v3; // ebp
  _BYTE *v4; // esi
  int v5; // ebx
  char v6; // al

  result = sub_101B0310(a2, nullptr, 0);
  v3 = (void *)result;
  if ( result != 0 )
  {
    if ( *(_BYTE *)result == 0 )
    {
      sub_100F4610((void *)result);
      return 1;
    }
    v4 = (_BYTE *)(result + 1);
    v5 = result + 1;
    while ( 1 )
    {
      if ( *v4 == 47 && sub_10154C50((char)v4[1], 2u) && ((v6 = v4[2]) == 61 || sub_10154C50(v6, 2u) && v4[3] == 61)
        || *v4 == 0 )
      {
        if ( (_BYTE *)sub_10148AF0(a1, v5, (int)&v4[-v5]) != &v4[-v5] )
          goto LABEL_17;
        v5 = (int)(v4 + 1);
        if ( *v4 == 0 )
        {
LABEL_16:
          sub_100F4610(v3);
          return 1;
        }
        if ( sub_10148AF0(a1, (int)", ", 2) != 2 )
        {
LABEL_17:
          sub_100F7360(11, 117, 7, (int)"crypto\\x509\\x_name.c", 535);
          sub_100F4610(v3);
          return 0;
        }
        if ( *v4 == 0 )
          goto LABEL_16;
      }
      ++v4;
    }
  }
  return result;
}
