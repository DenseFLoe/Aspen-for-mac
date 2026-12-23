size_t __cdecl c32rtomb(char *S, char32_t C32, mbstate_t *Ps)
{
  _Mbstatet *v3; // esi

  return __crt_mbstring::__c32rtomb_utf8(v3, (__crt_mbstring *)S, C32, (__crt_mbstring *)Ps);
}
