// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __cdecl _wtol(const wchar_t *String)
{
  return __crt_strtox::parse_integer<unsigned long,__crt_strtox::c_string_character_source<wchar_t>>(
           nullptr,
           (wint_t *)String,
           nullptr,
           10,
           1u);
}
