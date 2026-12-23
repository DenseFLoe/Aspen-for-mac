int __cdecl sub_100237E9(const char *Src, char *Str2)
{
  void *v2; // esi
  signed int v4; // ebx
  int v5; // edi

  v2 = malloc(0x1D4Cu);
  if ( v2 == nullptr )
    return -1;
  if ( Src != nullptr && Str2 != nullptr )
  {
    v4 = strlen(Str2);
    if ( v4 < 7500 )
    {
      sub_100029F6(v2, Src, 7500);
      *((_BYTE *)v2 + v4) = 0;
      v5 = strcmp((const char *)v2, Str2);
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = -1;
  }
  free(v2);
  return v5;
}
