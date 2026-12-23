unsigned int __cdecl __crt_mbstring::__mbrtowc_utf8(__crt_mbstring *this, wchar_t *a2, char *a3, unsigned int a4)
{
  _Mbstatet *v4; // ecx
  unsigned int v5; // edx
  __int16 v6; // cx
  unsigned int v8; // [esp+0h] [ebp-4h] BYREF

  v5 = __crt_mbstring::__mbrtoc32_utf8((__crt_mbstring *)&v8, (char32_t *)a2, a3, a4, v4);
  if ( v5 <= 4 )
  {
    v6 = v8;
    if ( v8 > 0xFFFF )
      v6 = -3;
    if ( this != nullptr )
      *(_WORD *)this = v6;
  }
  return v5;
}
