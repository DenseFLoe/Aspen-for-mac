unsigned int __cdecl __crt_mbstring::__c16rtomb_utf8(__crt_mbstring *this, char *a2, mbstate_t *Ps)
{
  mbstate_t *v3; // esi
  unsigned __int16 v4; // ax
  unsigned int result; // eax
  char32_t v6; // [esp-8h] [ebp-18h]
  mbstate_t v7; // [esp+8h] [ebp-8h] BYREF

  v3 = Ps;
  if ( Ps == nullptr )
    v3 = (mbstate_t *)&`__crt_mbstring::__c16rtomb_utf8'::`2'::internal_pst;
  v4 = (_WORD)a2 + 9216;
  if ( v3->_Wchar != 0 )
  {
    if ( v4 > 0x3FFu )
      return __crt_mbstring::return_illegal_sequence((__crt_mbstring *)v3);
    v7._Wchar = 0;
    v6 = v3->_Wchar + ((unsigned __int16)a2 & 0x23FF);
    v7._Byte = 0u;
    v7._State = 0u;
    result = c32rtomb((char *)this, v6, &v7);
    v3->_Wchar = 0;
    v3->_Byte = 0u;
    v3->_State = 0u;
  }
  else
  {
    if ( v4 <= 0x3FFu )
      return __crt_mbstring::return_illegal_sequence((__crt_mbstring *)v3);
    if ( (unsigned __int16)((_WORD)a2 + 10240) > 0x3FFu )
    {
      return c32rtomb((char *)this, (unsigned __int16)a2, v3);
    }
    else
    {
      v3->_Wchar = (((unsigned __int16)a2 & 0x27FF) + 64) << 10;
      return 0;
    }
  }
  return result;
}
