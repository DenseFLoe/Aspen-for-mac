unsigned int __cdecl _Wcsftime_l(
        wchar_t *a1,
        unsigned int a2,
        _WORD *a3,
        tm *a4,
        struct __crt_lc_time_data *a5,
        __crt_locale_pointers *a6)
{
  _WORD *v6; // esi
  unsigned int v8; // eax
  wchar_t *v9; // ecx
  unsigned int v10; // ebx
  int v11; // edx
  int v12; // ecx
  wchar_t v13; // ax
  bool v14; // zf
  bool v15; // cl
  int v16; // [esp+4h] [ebp-20h] BYREF
  __crt_locale_pointers v17; // [esp+8h] [ebp-1Ch] BYREF
  char v18; // [esp+10h] [ebp-14h]
  bool v19[4]; // [esp+14h] [ebp-10h]
  wchar_t *v20; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v21; // [esp+1Ch] [ebp-8h] BYREF

  if ( a1 != nullptr && a2 != 0 && (v6 = a3, *a1 = 0, a3 != nullptr) )
  {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v16, a6);
    if ( a5 == nullptr )
      a5 = *((struct __crt_lc_time_data **)v17.locinfo + 39);
    v8 = a2;
    v9 = a1;
    v10 = 0;
    v20 = a1;
    v21 = a2;
    do
    {
      v11 = (unsigned __int16)*v6;
      if ( (_WORD)v11 == 0 )
        break;
      if ( v11 == 37 )
      {
        if ( a4 == nullptr )
          goto LABEL_28;
        ++v6;
        v19[0] = false;
        v12 = (unsigned __int16)*v6;
        if ( v12 == 35 )
        {
          ++v6;
          v19[0] = true;
          LOWORD(v12) = *v6;
        }
        if ( (_WORD)v12 == 69 || (v13 = v12, (_WORD)v12 == 79) )
          v13 = *++v6;
        v14 = expand_time(&v17, v13, a4, &v20, &v21, a5, v19[0]) == 0;
        v8 = v21;
        if ( v14 )
        {
          v15 = v21 != 0;
          goto LABEL_25;
        }
        v9 = v20;
      }
      else
      {
        *v9 = v11;
        v9 = v20 + 1;
        v8 = v21 - 1;
        ++v20;
        --v21;
      }
      ++v6;
    }
    while ( v8 != 0 );
    if ( v8 != 0 )
    {
      *v9 = 0;
      v10 = a2 - v21;
      goto LABEL_29;
    }
    v15 = false;
LABEL_25:
    *a1 = 0;
    if ( !v15 && v8 == 0 )
    {
      *_errno() = 34;
      goto LABEL_29;
    }
LABEL_28:
    *_errno() = 22;
    _invalid_parameter_noinfo();
LABEL_29:
    if ( v18 != 0 )
      *(_DWORD *)(v16 + 848) &= ~2u;
    return v10;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
}
