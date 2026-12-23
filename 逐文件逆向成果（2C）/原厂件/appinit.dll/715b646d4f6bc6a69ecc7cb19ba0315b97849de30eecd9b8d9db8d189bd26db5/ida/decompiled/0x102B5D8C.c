wchar_t *__cdecl wcsncat(wchar_t *Destination, const wchar_t *Source, size_t Count)
{
  int v3; // edx
  wchar_t *i; // ecx
  char *v5; // edi
  wchar_t v6; // ax

  v3 = 0;
  for ( i = Destination; *i != 0; ++i )
    ;
  if ( Count != 0 )
  {
    v5 = (char *)((char *)Source - (char *)i);
    while ( 1 )
    {
      v6 = *(wchar_t *)((char *)i + (_DWORD)v5);
      *i++ = v6;
      if ( v6 == 0 )
        break;
      if ( ++v3 == Count )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    *i = 0;
  }
  return Destination;
}
