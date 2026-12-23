int __cdecl sub_100573CD(char *a1, char *a2, int a3, char *Destination, _DWORD *a5)
{
  int result; // eax
  int v6; // edi
  char Source[2640]; // [esp+0h] [ebp-AA0h] BYREF
  _BYTE v8[56]; // [esp+A50h] [ebp-50h] BYREF
  _BYTE v9[20]; // [esp+A88h] [ebp-18h] BYREF
  int v10; // [esp+A9Ch] [ebp-4h] BYREF

  v10 = -1;
  if ( a3 >= 0 )
    sub_100149D8(2, off_10405E00[0], 1248, "index is not -1");
  result = sub_10057625(a1, a2, v9, (int)&v10);
  if ( result == 0 )
  {
    memset(Source, 0, sizeof(Source));
    memset(v8, 0, sizeof(v8));
    v6 = sub_10056BCB(14, 0, v10, v9, 0x10u, Source, v8);
    if ( v6 == 0 )
    {
      strncpy(Destination, Source, 0x9C3u);
      Destination[2499] = 0;
      *a5 = strcmp(&Source[2500], "1") == 0;
      if ( strcmp(&Source[2504], "1") == 0 )
        return 83;
    }
    return v6;
  }
  return result;
}
