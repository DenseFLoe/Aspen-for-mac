unsigned __int8 *__cdecl _mbsstr_l(const unsigned __int8 *Str, const unsigned __int8 *Substr, _locale_t Locale)
{
  unsigned __int8 *v3; // esi
  const unsigned __int8 *v4; // ebx
  const unsigned __int8 *v5; // ecx
  const unsigned __int8 *v6; // edi
  int v7; // edx
  const unsigned __int8 *v8; // eax
  int v10; // [esp+Ch] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-10h]
  char v12; // [esp+18h] [ebp-Ch]
  unsigned __int8 v14; // [esp+22h] [ebp-2h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v10, Locale);
  v3 = nullptr;
  if ( *(_DWORD *)(v11 + 8) == 0 )
  {
    v3 = (unsigned __int8 *)strstr((const char *)Str, (const char *)Substr);
    goto LABEL_22;
  }
  v4 = Substr;
  if ( Substr == nullptr )
    goto LABEL_7;
  if ( *Substr == 0 )
  {
    v3 = (unsigned __int8 *)Str;
    goto LABEL_22;
  }
  v5 = Str;
  if ( Str != nullptr )
  {
    v6 = &Str[strlen((const char *)Str) - strlen((const char *)Substr)];
    if ( *Str != 0 )
    {
      v7 = Str - Substr;
      while ( v5 <= v6 )
      {
        v8 = v4;
        v14 = *v5;
        if ( v14 != 0 )
        {
          while ( *v8 != 0 )
          {
            if ( v8[v7] == *v8 )
            {
              ++v8;
              if ( v8[v7] != 0 )
                continue;
            }
            goto LABEL_15;
          }
LABEL_21:
          v3 = (unsigned __int8 *)v5;
          break;
        }
LABEL_15:
        if ( *v8 == 0 )
          goto LABEL_21;
        ++v5;
        ++v7;
        v4 = Substr;
        if ( (*(_BYTE *)(v14 + v11 + 25) & 4) != 0 )
        {
          if ( *v5 == 0 )
            break;
          ++v5;
          ++v7;
        }
        if ( *v5 == 0 )
          break;
      }
    }
  }
  else
  {
LABEL_7:
    *_errno() = 22;
    _invalid_parameter_noinfo();
  }
LABEL_22:
  if ( v12 != 0 )
    *(_DWORD *)(v10 + 848) &= ~2u;
  return v3;
}
