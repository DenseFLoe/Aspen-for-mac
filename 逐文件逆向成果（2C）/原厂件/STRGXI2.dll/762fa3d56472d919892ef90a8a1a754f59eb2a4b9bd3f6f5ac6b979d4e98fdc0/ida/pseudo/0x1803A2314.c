int __cdecl mbsnbcmp_l(const unsigned __int8 *Str1, const unsigned __int8 *Str2, size_t MaxCount, _locale_t Locale)
{
  size_t v4; // rbx
  int result; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  _BYTE v10[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  char v13; // [rsp+38h] [rbp-10h]

  v4 = MaxCount;
  if ( MaxCount == 0 )
    return 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v10, (__m128i *)Locale);
  if ( *(_DWORD *)(v11 + 8) == 0 )
  {
    result = strncmp((const char *)Str1, (const char *)Str2, v4);
    goto LABEL_26;
  }
  if ( Str1 != nullptr && Str2 != nullptr )
  {
    while ( 1 )
    {
      v8 = *Str1;
      --v4;
      ++Str1;
      if ( (*(_BYTE *)(v8 + v11 + 25) & 4) == 0 )
        goto LABEL_15;
      if ( v4 != 0 )
        break;
      LOWORD(v8) = 0;
      if ( (*(_BYTE *)(*Str2 + v11 + 25) & 4) != 0 )
        goto LABEL_24;
      LOWORD(v9) = *Str2;
$test$68:
      if ( (_WORD)v9 != (_WORD)v8 )
      {
        result = (unsigned __int16)v9 < (unsigned __int16)v8 ? 1 : -1;
        goto LABEL_26;
      }
      if ( (_WORD)v8 == 0 || v4 == 0 )
      {
LABEL_24:
        result = 0;
        goto LABEL_26;
      }
    }
    if ( *Str1 != 0 )
      LOWORD(v8) = *Str1++ | (unsigned __int16)((_WORD)v8 << 8);
    else
      LOWORD(v8) = 0;
LABEL_15:
    v9 = *Str2++;
    if ( (*(_BYTE *)(v9 + v11 + 25) & 4) != 0 )
    {
      if ( v4 != 0 )
      {
        --v4;
        if ( *Str2 != 0 )
          LOWORD(v9) = *Str2++ | (unsigned __int16)((_WORD)v9 << 8);
        else
          LOWORD(v9) = 0;
      }
      else
      {
        LOWORD(v9) = 0;
      }
    }
    goto $test$68;
  }
  *errno() = 22;
  invalid_parameter_noinfo();
  result = 0x7FFFFFFF;
LABEL_26:
  if ( v13 != 0 )
    *(_DWORD *)(v12 + 200) &= ~2u;
  return result;
}
