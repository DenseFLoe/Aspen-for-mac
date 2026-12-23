int __cdecl sub_100136AE(char *Destination)
{
  int v1; // eax
  char *v2; // ebp
  char *v3; // ebx
  char *i; // esi
  size_t v6; // eax
  wchar_t DstCh; // [esp+Ch] [ebp-4h] BYREF

  v1 = sub_10013B1E((unsigned __int8 *)Destination);
  v2 = (char *)sub_10014645(v1 + 1);
  v3 = v2;
  if ( v2 == nullptr )
    return -1;
  for ( i = Destination; *i != 0; ++v3 )
  {
    v6 = sub_10013969(i);
    mbtowc(&DstCh, i, v6);
    if ( DstCh >= 0x80u )
      *v3 = 63;
    else
      *v3 = *i;
    i = (char *)_mbsinc((const unsigned __int8 *)i);
  }
  *v3 = 0;
  strncpy(Destination, v2, 0x3Fu);
  Destination[63] = 0;
  free(v2);
  return 0;
}
