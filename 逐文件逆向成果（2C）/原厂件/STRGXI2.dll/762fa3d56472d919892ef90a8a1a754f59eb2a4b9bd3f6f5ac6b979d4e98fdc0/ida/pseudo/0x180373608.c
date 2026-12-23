size_t __cdecl wcslen(const wchar_t *String)
{
  const wchar_t *v1; // rax
  __int16 v2; // dx

  v1 = String;
  do
    v2 = *v1++;
  while ( v2 != 0 );
  return v1 - String - 1;
}
