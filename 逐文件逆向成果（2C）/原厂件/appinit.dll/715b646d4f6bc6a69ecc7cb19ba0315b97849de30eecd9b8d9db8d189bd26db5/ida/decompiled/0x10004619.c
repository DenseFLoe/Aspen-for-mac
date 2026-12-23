int __cdecl sub_10004619(char *Str)
{
  int v1; // ebx
  size_t v2; // edi
  void *v3; // eax
  void *v4; // esi
  char v6; // al
  _BYTE *v7; // ecx
  char Src[200]; // [esp+10h] [ebp-C8h] BYREF

  v1 = 0;
  memset(Src, 0, sizeof(Src));
  v2 = strlen(Str) + 1;
  v3 = (void *)sub_10014645(v2);
  v4 = v3;
  if ( v3 == nullptr )
    return 1;
  sub_100029F6(v3, Str, v2);
  sub_10002B8C((char *)v4);
  if ( *(_BYTE *)v4 == 48 && *((_BYTE *)v4 + 1) == 88 )
  {
    sub_100029F6(Src, (const char *)v4 + 2, 200);
    sub_100029F6(v4, Src, v2);
  }
  if ( strlen((const char *)v4) != 0 )
  {
    v6 = *(_BYTE *)v4;
    if ( *(_BYTE *)v4 != 0 )
    {
      v7 = v4;
      while ( v6 >= 65 && v6 <= 70 || v6 >= 48 && v6 <= 57 )
      {
        v6 = *++v7;
        if ( *v7 == 0 )
          goto LABEL_17;
      }
      v1 = 1;
    }
LABEL_17:
    free(v4);
    return v1;
  }
  else
  {
    free(v4);
    return 1;
  }
}
