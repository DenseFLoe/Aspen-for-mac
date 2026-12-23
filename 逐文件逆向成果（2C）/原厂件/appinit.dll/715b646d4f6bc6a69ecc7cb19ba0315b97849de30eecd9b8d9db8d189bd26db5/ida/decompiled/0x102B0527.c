int __cdecl __stdio_common_vfwprintf(
        unsigned __int64 Options,
        FILE *Stream,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  _DWORD v6[5]; // [esp+0h] [ebp-38h] BYREF
  unsigned __int64 v7; // [esp+14h] [ebp-24h] BYREF
  FILE *v8; // [esp+1Ch] [ebp-1Ch] BYREF
  FILE *v9; // [esp+20h] [ebp-18h] BYREF
  va_list v10; // [esp+24h] [ebp-14h] BYREF
  const wchar_t *v11; // [esp+28h] [ebp-10h] BYREF
  FILE *v12; // [esp+2Ch] [ebp-Ch] BYREF
  _locale_t v13; // [esp+30h] [ebp-8h] BYREF

  v10 = ArgList;
  v13 = Locale;
  v7 = Options;
  v11 = Format;
  v12 = Stream;
  if ( Stream != nullptr && Format != nullptr )
  {
    v9 = Stream;
    v6[0] = &v13;
    v6[1] = &v12;
    v6[2] = &v7;
    v6[3] = &v11;
    v6[4] = &v10;
    v8 = Stream;
    return __crt_seh_guarded_call<unsigned int>::operator()<<lambda_4ac01c32aa5b53846f05d0620572872e>,<lambda_5856287d7ecd2be6c9197bb4007c3f6e> &,<lambda_e7a9868ed898c75c0f0637692d94351a>>(
             &v8,
             (int)v6,
             &v9);
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
}
