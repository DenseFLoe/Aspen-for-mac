unsigned int __cdecl __crt_strtox::parse_integer<unsigned __int64,__crt_strtox::c_string_character_source<char>>(
        __crt_locale_pointers *a1,
        char *a2,
        char **a3,
        int a4,
        unsigned __int8 a5)
{
  unsigned int v5; // ebx
  char *v7; // eax
  int v8; // edi
  unsigned int v9; // esi
  char v10; // bl
  char *v11; // edx
  int v12; // eax
  int v13; // eax
  char v14; // al
  char *v15; // edx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __crt_strtox *v18; // ebx
  char v19; // cl
  __crt_strtox *v20; // ecx
  unsigned __int64 v21; // [esp-4h] [ebp-4Ch]
  int v22; // [esp+Ch] [ebp-3Ch] BYREF
  __crt_locale_pointers Locale; // [esp+10h] [ebp-38h] BYREF
  char v24; // [esp+18h] [ebp-30h]
  char *v25; // [esp+1Ch] [ebp-2Ch]
  __int64 v26; // [esp+20h] [ebp-28h]
  unsigned __int64 v27; // [esp+28h] [ebp-20h]
  char v28[4]; // [esp+30h] [ebp-18h]
  unsigned int v29; // [esp+34h] [ebp-14h]
  unsigned int v30; // [esp+38h] [ebp-10h]
  char v31[4]; // [esp+3Ch] [ebp-Ch]
  __crt_strtox *v32; // [esp+40h] [ebp-8h]
  char v33; // [esp+47h] [ebp-1h]

  if ( !__crt_strtox::c_string_character_source<char>::validate((__crt_strtox::c_string_character_source<char> *)&a2) )
    goto LABEL_6;
  if ( a4 != 0 && (a4 < 2 || a4 > 36) )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
LABEL_6:
    v5 = 0;
    goto LABEL_7;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v22, a1);
  v7 = a2;
  v8 = 0;
  v30 = 0;
  v9 = 0;
  v25 = a2;
  while ( 1 )
  {
    v10 = *v7;
    a2 = v7 + 1;
    v31[0] = v10;
    v33 = v10;
    if ( _ischartype_l((unsigned __int8)v10, 8, &Locale) == 0 )
      break;
    v7 = a2;
  }
  v32 = (__crt_strtox *)a5;
  if ( v10 == 45 )
  {
    v32 = (__crt_strtox *)(a5 | 2);
LABEL_16:
    v10 = *a2;
    v11 = a2 + 1;
    v33 = v10;
    v31[0] = v10;
    ++a2;
    goto LABEL_18;
  }
  if ( v10 == 43 )
    goto LABEL_16;
  v11 = a2;
LABEL_18:
  if ( a4 != 0 && a4 != 16 )
    goto LABEL_39;
  if ( (unsigned __int8)(v10 - 48) > 9u )
  {
    if ( (unsigned __int8)(v10 - 97) > 0x19u )
    {
      if ( (unsigned __int8)(v10 - 65) > 0x19u )
        v12 = -1;
      else
        v12 = v10 - 55;
    }
    else
    {
      v12 = v10 - 87;
    }
  }
  else
  {
    v12 = v10 - 48;
  }
  if ( v12 == 0 )
  {
    v14 = *v11;
    v15 = v11 + 1;
    v28[0] = v14;
    a2 = v15;
    if ( v14 == 120 || v14 == 88 )
    {
      if ( a4 == 0 )
        a4 = 16;
      v33 = *v15;
      v31[0] = v33;
      a2 = v15 + 1;
    }
    else
    {
      if ( a4 == 0 )
        a4 = 8;
      __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)&a2, v28[0]);
    }
    v13 = a4;
    goto LABEL_40;
  }
  if ( a4 != 0 )
  {
LABEL_39:
    v13 = a4;
  }
  else
  {
    v13 = 10;
    a4 = 10;
  }
LABEL_40:
  v26 = v13;
  v17 = 0xFFFFFFFFFFFFFFFFuLL % v13;
  v16 = 0xFFFFFFFFFFFFFFFFuLL / v13;
  v27 = v17;
  v18 = v32;
  v19 = v33;
  *(_DWORD *)v28 = HIDWORD(v16);
  v29 = v16;
  while ( 1 )
  {
    if ( (unsigned __int8)(v19 - 48) > 9u )
    {
      if ( (unsigned __int8)(v19 - 97) > 0x19u )
        v20 = (__crt_strtox *)((unsigned __int8)(v19 - 65) > 0x19u ? -1 : v19 - 55);
      else
        v20 = (__crt_strtox *)(v19 - 87);
    }
    else
    {
      v20 = (__crt_strtox *)(v19 - 48);
    }
    v32 = v20;
    if ( v20 == (__crt_strtox *)-1 || (unsigned int)v20 >= a4 )
      break;
    v18 = (__crt_strtox *)((unsigned int)v18 | 8);
    if ( v9 < HIDWORD(v16) || v9 <= HIDWORD(v16) && v30 < v29 )
    {
      v32 = v20;
    }
    else if ( v30 != v29 || v9 != *(_DWORD *)v28 || (unsigned int)v20 > v27 )
    {
      v18 = (__crt_strtox *)((unsigned int)v18 | 4);
      goto LABEL_59;
    }
    v9 = (unsigned int)((unsigned int)v32 + v26 * __PAIR64__(v9, v30)) >> 32;
    v30 = (unsigned int)v32 + v26 * v30;
LABEL_59:
    HIDWORD(v16) = *(_DWORD *)v28;
    v19 = *a2;
    v31[0] = *a2++;
  }
  v32 = v18;
  __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)&a2, v31[0]);
  if ( ((unsigned __int8)v18 & 8) == 0 )
  {
    a2 = v25;
    goto LABEL_67;
  }
  v5 = v30;
  LODWORD(v21) = v9;
  if ( __crt_strtox::is_overflow_condition<unsigned __int64>(v32, v30, v21) != 0 )
  {
    *_errno() = 34;
    if ( ((unsigned __int8)v32 & 1) != 0 )
    {
      if ( ((unsigned __int8)v32 & 2) == 0 )
        v8 = -1;
LABEL_67:
      v5 = v8;
    }
    else
    {
      v5 = 0xFFFFFFFF;
    }
  }
  else if ( ((unsigned __int8)v32 & 2) != 0 )
  {
    v5 = -v5;
  }
  if ( v24 != 0 )
    *(_DWORD *)(v22 + 848) &= ~2u;
LABEL_7:
  if ( a3 != nullptr )
    *a3 = a2;
  return v5;
}
