int __cdecl sub_10009563(char *Str, char *Destination, int a3)
{
  size_t v3; // eax
  size_t v4; // esi
  int v6[75]; // [esp+8h] [ebp-15Ch] BYREF
  _BYTE Src[32]; // [esp+134h] [ebp-30h] BYREF
  _BYTE v8[16]; // [esp+154h] [ebp-10h] BYREF

  if ( Str != nullptr && Destination != nullptr )
  {
    sub_10018FD4(v6);
    v3 = strlen(Str);
    sub_10018D37((int)v6, Str, v3);
    sub_10018DC8(v6, Src);
    memset(v8, 0, 0xEu);
    sub_100190B2((int)v8, Src, 8);
    memset(Destination, 0, 0x65u);
    if ( a3 == 1 )
    {
      strcpy(Destination, "*1");
LABEL_7:
      sub_10002A3F(Destination, v8, 101);
      v4 = strlen(Destination);
      Destination[v4] = sub_1000603D(Destination, v4);
      Destination[v4 + 1] = 0;
      return 0;
    }
    if ( a3 == 2 )
    {
      strcpy(Destination, "*2");
      goto LABEL_7;
    }
  }
  return 11;
}
