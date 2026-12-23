int __cdecl atoldbl_l(_LDOUBLE *Result, char *String, _locale_t Locale)
{
  int v4; // ebx
  char v5; // bl
  int v6; // ecx
  int result; // eax
  _BYTE v8[16]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  char v10; // [rsp+58h] [rbp-30h]
  char v11; // [rsp+60h] [rbp-28h] BYREF
  _BYTE v12[16]; // [rsp+68h] [rbp-20h] BYREF

  v4 = (int)String;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v8, (__m128i *)Locale);
  v5 = _strgtold12_l((unsigned int)v12, (unsigned int)&v11, v4, 1, 0, 0, 0, (__int64)v8);
  v6 = ld12told(v12, Result);
  result = 3;
  if ( (v5 & 3) == 0 )
  {
    if ( v6 == 1 )
      goto LABEL_9;
    if ( v6 == 2 )
      goto LABEL_6;
LABEL_8:
    result = 0;
    goto LABEL_9;
  }
  if ( (v5 & 1) != 0 )
  {
LABEL_6:
    result = 4;
    goto LABEL_9;
  }
  if ( (v5 & 2) == 0 )
    goto LABEL_8;
LABEL_9:
  if ( v10 != 0 )
    *(_DWORD *)(v9 + 200) &= ~2u;
  return result;
}
