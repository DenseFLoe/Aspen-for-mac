_BOOL8 __fastcall TestDefaultLanguage(wchar_t *a1, int a2, const wchar_t **a3)
{
  int v5; // ebx
  const wchar_t *v6; // rcx
  __int16 v7; // dx

  v5 = 0;
  if ( TestDefaultCountry(a1) != 0 || a2 == 0 )
    return true;
  v6 = *a3;
  if ( *a3 != nullptr )
  {
    while ( 1 )
    {
      v7 = *v6++;
      if ( (unsigned __int16)(v7 - 65) > 0x19u && (unsigned __int16)(v7 - 97) > 0x19u )
        break;
      ++v5;
    }
  }
  return v5 != (unsigned int)wcslen(*a3);
}
