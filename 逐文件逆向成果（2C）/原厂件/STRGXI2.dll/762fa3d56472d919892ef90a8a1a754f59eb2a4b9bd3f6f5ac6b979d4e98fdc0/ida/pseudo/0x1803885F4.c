float __cdecl strtof_l(const char *String, char **EndPtr, _locale_t Locale)
{
  float v4; // [rsp+48h] [rbp+20h] BYREF

  _crt_atoflt_l(&v4, String, Locale, EndPtr);
  return v4;
}
