int __cdecl sub_100151E0(char *Str, _DWORD *a2, int a3, int a4)
{
  char *v4; // ecx
  int v5; // edi
  char v7; // al
  char *v8; // eax

  v4 = Str;
  v5 = 0;
  *a2 = 1;
  if ( Str == nullptr )
    return 0;
  if ( *Str == 0 )
    return 0;
  while ( *a2 + 1 < a4 )
  {
    while ( 1 )
    {
      v7 = *v4;
      if ( *v4 == 32 )
        goto LABEL_8;
      if ( v7 != 34 )
        break;
LABEL_9:
      v5 = 1;
LABEL_10:
      ++v4;
    }
    if ( v7 == 9 )
    {
LABEL_8:
      if ( v7 != 34 )
        goto LABEL_10;
      goto LABEL_9;
    }
    if ( *v4 != 0 )
    {
      *(_DWORD *)(a3 + 4 * (*a2)++) = v4;
      if ( v5 != 0 )
      {
        v5 = 0;
        v8 = strchr(v4, 34);
      }
      else
      {
        v8 = strchr(v4, 32);
      }
      if ( v8 != nullptr )
      {
        v4 = v8 + 1;
        *v8 = 0;
        if ( v8[1] != 0 )
          continue;
      }
    }
    return 0;
  }
  return -1;
}
