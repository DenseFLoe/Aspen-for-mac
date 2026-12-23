wchar_t *sub_10259DF0()
{
  char *v0; // esi
  wchar_t *result; // eax
  unsigned __int16 *v2; // ebx
  unsigned __int16 *v3; // ecx
  unsigned __int16 *v4; // ecx
  __int16 v5; // ax
  unsigned __int16 *v6; // [esp+8h] [ebp-4h]

  v0 = sub_10259140();
  result = sub_10258F20();
  v2 = result;
  if ( v0 != nullptr )
  {
    if ( wcslen((const unsigned __int16 *)v0) != 0
      && v2 != nullptr
      && wcslen(v2) != 0
      && (v3 = (unsigned __int16 *)realloc(v0, 2 * (wcslen(v2) + wcslen((const unsigned __int16 *)v0)) + 2),
          v6 = v3,
          v3 != nullptr) )
    {
      wcscat(v3, v2);
      v4 = v2;
      do
        v5 = *v4++;
      while ( v5 != 0 );
      memset(v2, 0, 2 * (v4 - (v2 + 1)));
      free(v2);
      return v6;
    }
    else
    {
      return (wchar_t *)v0;
    }
  }
  return result;
}
