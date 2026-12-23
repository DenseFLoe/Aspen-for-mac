int __cdecl mbsnbicmp_l(const unsigned __int8 *Str1, const unsigned __int8 *Str2, size_t MaxCount, _locale_t Locale)
{
  int result; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int16 v10; // ax
  __int16 v11; // ax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]
  char v15; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v12, (__m128i *)Locale);
  if ( MaxCount == 0 )
  {
LABEL_37:
    result = 0;
    goto LABEL_39;
  }
  if ( *(_DWORD *)(v13 + 8) == 0 )
  {
    result = strnicmp((const char *)Str1, (const char *)Str2, MaxCount);
    goto LABEL_39;
  }
  if ( Str1 == nullptr || Str2 == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    result = 0x7FFFFFFF;
    goto LABEL_39;
  }
  while ( 1 )
  {
    v8 = *Str1;
    --MaxCount;
    ++Str1;
    if ( (*(_BYTE *)(v8 + v13 + 25) & 4) == 0 )
    {
      if ( (*(_BYTE *)((unsigned __int16)v8 + v13 + 25) & 0x10) != 0 )
        LOWORD(v8) = *(unsigned __int8 *)((unsigned __int16)v8 + v13 + 281);
      goto LABEL_21;
    }
    if ( MaxCount != 0 )
    {
      if ( *Str1 != 0 )
      {
        v10 = *Str1++;
        LOWORD(v8) = v10 | ((_WORD)v8 << 8);
        if ( (unsigned __int16)v8 < *(_WORD *)(v13 + 12) || (unsigned __int16)v8 > *(_WORD *)(v13 + 14) )
        {
          if ( (unsigned __int16)v8 >= *(_WORD *)(v13 + 18) && (unsigned __int16)v8 <= *(_WORD *)(v13 + 20) )
            LOWORD(v8) = *(_WORD *)(v13 + 22) + v8;
        }
        else
        {
          LOWORD(v8) = *(_WORD *)(v13 + 16) + v8;
        }
      }
      else
      {
        LOWORD(v8) = 0;
      }
LABEL_21:
      v9 = *Str2++;
      if ( (*(_BYTE *)(v9 + v13 + 25) & 4) != 0 )
      {
        if ( MaxCount != 0 )
        {
          --MaxCount;
          if ( *Str2 != 0 )
          {
            v11 = *Str2++;
            LOWORD(v9) = v11 | ((_WORD)v9 << 8);
            if ( (unsigned __int16)v9 < *(_WORD *)(v13 + 12) || (unsigned __int16)v9 > *(_WORD *)(v13 + 14) )
            {
              if ( (unsigned __int16)v9 >= *(_WORD *)(v13 + 18) && (unsigned __int16)v9 <= *(_WORD *)(v13 + 20) )
                LOWORD(v9) = *(_WORD *)(v13 + 22) + v9;
            }
            else
            {
              LOWORD(v9) = *(_WORD *)(v13 + 16) + v9;
            }
          }
          else
          {
            LOWORD(v9) = 0;
          }
        }
        else
        {
          LOWORD(v9) = 0;
        }
      }
      else if ( (*(_BYTE *)((unsigned __int16)v9 + v13 + 25) & 0x10) != 0 )
      {
        LOWORD(v9) = *(unsigned __int8 *)((unsigned __int16)v9 + v13 + 281);
      }
      goto $test$116;
    }
    LOWORD(v8) = 0;
    if ( (*(_BYTE *)(*Str2 + v13 + 25) & 4) != 0 )
      goto LABEL_37;
    LOWORD(v9) = *Str2;
$test$116:
    if ( (_WORD)v9 != (_WORD)v8 )
      break;
    if ( (_WORD)v8 == 0 || MaxCount == 0 )
      goto LABEL_37;
  }
  result = (unsigned __int16)v9 < (unsigned __int16)v8 ? 1 : -1;
LABEL_39:
  if ( v15 != 0 )
    *(_DWORD *)(v14 + 200) &= ~2u;
  return result;
}
