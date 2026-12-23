size_t __cdecl wcscspn(const wchar_t *String, const wchar_t *Control)
{
  const wchar_t *v3; // rax
  bool i; // zf
  const wchar_t *v5; // r8
  wchar_t v6; // dx

  v3 = String;
  for ( i = *String == 0; !i; i = *v3 == 0 )
  {
    v5 = Control;
    if ( *Control != 0 )
    {
      v6 = *Control;
      while ( v6 != *v3 )
      {
        v6 = *++v5;
        if ( *v5 == 0 )
          goto LABEL_7;
      }
      return v3 - String;
    }
LABEL_7:
    ++v3;
  }
  return v3 - String;
}
