unsigned __int64 __cdecl wcstoull(const wchar_t *String, wchar_t **EndPtr, int Radix)
{
  wint_t **v3; // ecx
  unsigned __int64 result; // rax
  wint_t **v5; // [esp-14h] [ebp-14h] BYREF
  wint_t **v6; // [esp-10h] [ebp-10h]
  int v7; // [esp-Ch] [ebp-Ch]
  int v8; // [esp-8h] [ebp-8h]
  wint_t **v9; // [esp-4h] [ebp-4h]

  v9 = v3;
  v8 = 0;
  v7 = Radix;
  v6 = v3;
  v5 = v3;
  __crt_strtox::make_c_string_character_source<char,char * *>(&v5, (int)String, EndPtr);
  LODWORD(result) = __crt_strtox::parse_integer<unsigned __int64,__crt_strtox::c_string_character_source<wchar_t>>(
                      nullptr,
                      (wint_t *)v5,
                      v6,
                      v7,
                      v8);
  return result;
}
