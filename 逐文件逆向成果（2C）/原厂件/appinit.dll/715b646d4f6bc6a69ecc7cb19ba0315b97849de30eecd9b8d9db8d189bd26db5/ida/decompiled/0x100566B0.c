int __cdecl sub_100566B0(unsigned int *a1, const char *Src, char *Destination)
{
  int v3; // edi
  int v4; // esi
  size_t i; // eax
  char Source[1040]; // [esp+Ch] [ebp-820h] BYREF
  char v8[1040]; // [esp+41Ch] [ebp-410h] BYREF

  memset(Source, 0, sizeof(Source));
  v3 = sub_10055359(*a1);
  v4 = sub_100564BB(a1, Src, Source, 1040);
  if ( v4 != 0 )
  {
    sub_1003063B(v3, (int)off_10408C28, 810, 2);
    return v4;
  }
  else
  {
    strcpy(Destination, Source);
    strcpy(v8, Destination);
    for ( i = strlen(Destination); v8[i] != 92; --i )
      ;
    v8[i] = 0;
    if ( Source[i + 1039] == 92 )
      Source[i + 1039] = 0;
    strcpy(Destination, v8);
    return 0;
  }
}
