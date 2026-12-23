int __cdecl sub_100572D9(char *a1, char *a2, char *Destination)
{
  int result; // eax
  int v4; // esi
  char Source[2640]; // [esp+0h] [ebp-AA0h] BYREF
  _BYTE v6[56]; // [esp+A50h] [ebp-50h] BYREF
  _BYTE v7[20]; // [esp+A88h] [ebp-18h] BYREF
  int v8; // [esp+A9Ch] [ebp-4h] BYREF

  v8 = -1;
  result = sub_10057625(a1, a2, v7, (int)&v8);
  if ( result == 0 )
  {
    memset(Source, 0, sizeof(Source));
    memset(v6, 0, sizeof(v6));
    v4 = sub_10056BCB(14, 0, v8, v7, 0x10u, Source, v6);
    if ( v4 == 0 && strcmp(&Source[2500], "0") == 0 )
      strncpy(Destination, Source, 0x9C3u);
    return v4;
  }
  return result;
}
