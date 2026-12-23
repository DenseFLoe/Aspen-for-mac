char __cdecl sub_1024E0E0(wchar_t *Str, char **a2)
{
  char v2; // bl
  const unsigned __int16 *v4; // eax
  unsigned __int16 *v5; // edi
  const unsigned __int16 *v6; // eax
  unsigned __int16 *v7; // ebx
  char *v8; // ecx
  __int16 v9; // ax
  char *v10; // ecx
  __int16 v11; // ax

  v2 = 0;
  if ( Str == nullptr )
    return 0;
  if ( wcsstr(Str, L"://*.") != nullptr )
  {
    v4 = (const unsigned __int16 *)sub_1023BCC0();
    v5 = (unsigned __int16 *)v4;
    if ( v4 != nullptr )
    {
      v6 = sub_10239E70(v4, 45);
      v7 = (unsigned __int16 *)v6;
      if ( v6 != nullptr )
      {
        *a2 = sub_1023A6F0(Str, 42, v6);
        v8 = (char *)v7;
        do
        {
          v9 = *(_WORD *)v8;
          v8 += 2;
        }
        while ( v9 != 0 );
        memset(v7, 0, 2 * ((v8 - (char *)(v7 + 1)) >> 1));
        free(v7);
        v2 = 1;
      }
      else
      {
        v2 = 0;
      }
      v10 = (char *)v5;
      do
      {
        v11 = *(_WORD *)v10;
        v10 += 2;
      }
      while ( v11 != 0 );
      memset(v5, 0, 2 * ((v10 - (char *)(v5 + 1)) >> 1));
      free(v5);
    }
  }
  return v2;
}
