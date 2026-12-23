int __cdecl sub_101E8B60(char *Str, _DWORD *a2)
{
  char *v2; // eax
  int v3; // eax
  int v4; // eax
  int v6; // eax

  *a2 = 0;
  v2 = strchr(Str, 58);
  if ( v2 == nullptr )
    return 26;
  v3 = v2 - Str;
  if ( v3 == -1 )
    return 26;
  *a2 = v3;
  switch ( v3 )
  {
    case 4:
      v4 = strncmp(Str, "UTF8", 4u);
      goto LABEL_5;
    case 10:
      v4 = strncmp(Str, "UTF8String", 0xAu);
LABEL_5:
      if ( v4 == 0 )
        return 12;
      break;
    case 3:
      v6 = strncmp(Str, "BMP", 3u);
      goto LABEL_11;
    case 9:
      v6 = strncmp(Str, "BMPSTRING", 9u);
LABEL_11:
      if ( v6 == 0 )
        return 30;
      break;
    case 7:
      if ( strncmp(Str, "VISIBLE", 7u) == 0 )
        return 26;
      break;
    default:
      if ( v3 == 13 && strncmp(Str, "VISIBLESTRING", 0xDu) == 0 )
        return 26;
      break;
  }
  *a2 = 0;
  return 26;
}
