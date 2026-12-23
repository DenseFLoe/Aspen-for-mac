__crt_strtox::floating_point_parse_result __cdecl __crt_strtox::parse_floating_point_from_source<__crt_strtox::c_string_character_source<char>>(
        _locale_t Locale,
        __crt_locale_pointers *const a2,
        __crt_strtox::c_string_character_source<char> *a3)
{
  struct __crt_locale_data *locinfo; // ebx
  unsigned __int8 v4; // cl
  struct __crt_locale_data *i; // eax
  char v6; // cl
  bool v7; // zf
  struct __crt_locale_data *v8; // eax
  int v9; // ebx
  struct __crt_locale_data *v10; // edi
  char *v11; // edx
  char v12; // ch
  char *v13; // edi
  struct __crt_locale_data *v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // eax
  struct __crt_locale_data *v17; // eax
  int v18; // ebx
  char v19; // dl
  struct __crt_locale_data *v20; // eax
  char v21; // cl
  int v22; // edx
  unsigned int v23; // eax
  struct __crt_locale_data *v24; // eax
  char v26; // cl
  char *v27; // edx
  char v28; // al
  char v29; // ch
  char v30; // dl
  char v31; // cl
  char v32; // dh
  struct __crt_locale_data *v33; // eax
  unsigned int v34; // eax
  struct __crt_locale_data *v35; // eax
  unsigned int v36; // eax
  struct __crt_locale_data *v37; // eax
  unsigned __int8 v38; // cl
  int v39; // ebx
  const char *v41; // [esp+0h] [ebp-28h]
  unsigned int v42; // [esp+Ch] [ebp-1Ch]
  struct __crt_locale_data *v43; // [esp+Ch] [ebp-1Ch]
  char v44; // [esp+10h] [ebp-18h]
  char *v45; // [esp+10h] [ebp-18h]
  struct __crt_locale_data *v46; // [esp+14h] [ebp-14h]
  char *v47; // [esp+18h] [ebp-10h]
  int v48; // [esp+1Ch] [ebp-Ch]
  char v49[4]; // [esp+23h] [ebp-5h] BYREF
  char v50; // [esp+27h] [ebp-1h]

  if ( __crt_strtox::c_string_character_source<char>::validate((__crt_strtox::c_string_character_source<char> *)a2) == 0 )
    return 7;
  locinfo = a2->locinfo;
  v46 = a2->locinfo;
  v4 = *(_BYTE *)a2->locinfo;
  for ( i = (struct __crt_locale_data *)((char *)a2->locinfo + 1);
        ;
        i = (struct __crt_locale_data *)((char *)a2->locinfo + 1) )
  {
    a2->locinfo = i;
    v49[0] = v4;
    if ( _ischartype_l(v4, 8, Locale) == 0 )
      break;
    v4 = *(_BYTE *)a2->locinfo;
  }
  v6 = v49[0];
  v7 = v49[0] == 45;
  v47 = (char *)a3 + 776;
  *((_BYTE *)a3 + 776) = v49[0] == 45;
  if ( v7 || v6 == 43 )
  {
    v6 = *(_BYTE *)a2->locinfo;
    v8 = (struct __crt_locale_data *)((char *)a2->locinfo + 1);
    v49[0] = v6;
    a2->locinfo = v8;
  }
  if ( v6 == 73 || v6 == 105 )
    return __crt_strtox::parse_floating_point_possible_infinity<char,__crt_strtox::c_string_character_source<char>,char const *>(
             (__crt_strtox *)v49,
             (__crt_strtox::c_string_character_source<char> *)a2,
             locinfo,
             v41);
  if ( v6 != 78 && v6 != 110 )
  {
    v9 = 0;
    v50 = 0;
    if ( v6 == 48 )
    {
      v10 = a2->locinfo;
      v11 = (char *)a2->locinfo + 1;
      v44 = *(_BYTE *)a2->locinfo;
      a2->locinfo = (struct __crt_locale_data *)v11;
      if ( v44 == 120 || v44 == 88 )
      {
        v6 = *v11;
        v50 = 1;
        v49[0] = v6;
        a2->locinfo = (struct __crt_locale_data *)(v11 + 1);
        v46 = v10;
      }
      else
      {
        __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)a2, v44);
        v6 = v49[0];
      }
    }
    v12 = 0;
    v45 = (char *)a3 + 8;
    v13 = (char *)a3 + 8;
    if ( v6 == 48 )
    {
      v12 = 1;
      do
      {
        v14 = (struct __crt_locale_data *)((char *)a2->locinfo + 1);
        v49[0] = *(_BYTE *)a2->locinfo;
        v6 = v49[0];
        a2->locinfo = v14;
      }
      while ( v6 == 48 );
    }
    v15 = v50 == 0 ? 9 : 15;
    v42 = v15;
    while ( 1 )
    {
      if ( (unsigned __int8)(v6 - 48) > 9u )
      {
        if ( (unsigned __int8)(v6 - 97) > 0x19u )
          v16 = (unsigned __int8)(v6 - 65) > 0x19u ? -1 : v6 - 55;
        else
          v16 = v6 - 87;
      }
      else
      {
        v16 = v6 - 48;
      }
      if ( v16 > v15 )
        break;
      v12 = 1;
      if ( v13 != v47 )
        *v13++ = v16;
      ++v9;
      v6 = *(_BYTE *)a2->locinfo;
      v17 = (struct __crt_locale_data *)((char *)a2->locinfo + 1);
      v49[0] = v6;
      a2->locinfo = v17;
    }
    v48 = v9;
    v18 = 0;
    if ( v6 == ***((_BYTE ***)Locale->locinfo + 34) )
    {
      v19 = *(_BYTE *)a2->locinfo;
      v20 = (struct __crt_locale_data *)((char *)a2->locinfo + 1);
      v21 = v19;
      v49[0] = v19;
      a2->locinfo = v20;
      if ( v13 == v45 && v19 == 48 )
      {
        v22 = v48;
        v12 = 1;
        do
        {
          v21 = *(_BYTE *)v20;
          --v22;
          v20 = (struct __crt_locale_data *)((char *)v20 + 1);
          v49[0] = v21;
          a2->locinfo = v20;
        }
        while ( v21 == 48 );
        v48 = v22;
      }
      while ( 1 )
      {
        if ( (unsigned __int8)(v21 - 48) > 9u )
        {
          if ( (unsigned __int8)(v21 - 97) > 0x19u )
            v23 = (unsigned __int8)(v21 - 65) > 0x19u ? -1 : v21 - 55;
          else
            v23 = v21 - 87;
        }
        else
        {
          v23 = v21 - 48;
        }
        if ( v23 > v42 )
          break;
        v12 = 1;
        if ( v13 != v47 )
          *v13++ = v23;
        v21 = *(_BYTE *)a2->locinfo;
        v24 = (struct __crt_locale_data *)((char *)a2->locinfo + 1);
        v49[0] = v21;
        a2->locinfo = v24;
      }
    }
    if ( v12 == 0 )
    {
      __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)a2, v49[0]);
      v7 = v50 == 0;
      a2->locinfo = v46;
      if ( v7 )
        return 7;
      return 2;
    }
    __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)a2, v49[0]);
    v43 = a2->locinfo;
    v27 = (char *)a2->locinfo + 1;
    v49[0] = *(_BYTE *)a2->locinfo;
    v26 = v49[0];
    v28 = 0;
    a2->locinfo = (struct __crt_locale_data *)((char *)v43 + 1);
    if ( v26 != 69 )
    {
      if ( v26 == 80 )
      {
LABEL_57:
        v28 = v50;
        goto LABEL_59;
      }
      if ( v26 != 101 )
      {
        if ( v26 != 112 )
          goto LABEL_59;
        goto LABEL_57;
      }
    }
    v28 = v50 ^ 1;
LABEL_59:
    if ( v28 != 0 )
    {
      v29 = *v27;
      v30 = v29;
      v49[0] = v29;
      a2->locinfo = (struct __crt_locale_data *)((char *)v43 + 2);
      if ( v29 == 43 || (v31 = v29, v29 == 45) )
      {
        v30 = *((_BYTE *)v43 + 2);
        v49[0] = v30;
        v31 = v30;
        a2->locinfo = (struct __crt_locale_data *)((char *)v43 + 3);
      }
      v32 = 0;
      if ( v31 == 48 )
      {
        v32 = 1;
        do
        {
          v30 = *(_BYTE *)a2->locinfo;
          v33 = (struct __crt_locale_data *)((char *)a2->locinfo + 1);
          v49[0] = v30;
          v31 = v30;
          a2->locinfo = v33;
        }
        while ( v30 == 48 );
      }
      while ( 1 )
      {
        if ( (unsigned __int8)(v31 - 48) > 9u )
        {
          if ( (unsigned __int8)(v31 - 97) > 0x19u )
            v34 = (unsigned __int8)(v31 - 65) > 0x19u ? -1 : v31 - 55;
          else
            v34 = v31 - 87;
        }
        else
        {
          v34 = v31 - 48;
        }
        if ( v34 >= 0xA )
          break;
        v32 = 1;
        v18 = v34 + 10 * v18;
        if ( v18 > 5200 )
        {
          v18 = 5201;
          break;
        }
        v30 = *(_BYTE *)a2->locinfo;
        v35 = (struct __crt_locale_data *)((char *)a2->locinfo + 1);
        v49[0] = v30;
        v31 = v30;
        a2->locinfo = v35;
      }
      while ( 1 )
      {
        if ( v30 < 48 || v31 > 57 )
        {
          if ( (unsigned __int8)(v31 - 97) > 0x19u )
            v36 = (unsigned __int8)(v31 - 65) > 0x19u ? -1 : v31 - 55;
          else
            v36 = v31 - 87;
        }
        else
        {
          v36 = v31 - 48;
        }
        if ( v36 >= 0xA )
          break;
        v30 = *(_BYTE *)a2->locinfo;
        v37 = (struct __crt_locale_data *)((char *)a2->locinfo + 1);
        v49[0] = v30;
        v31 = v30;
        a2->locinfo = v37;
      }
      if ( v29 == 45 )
        v18 = -v18;
      if ( v32 == 0 )
      {
        __crt_strtox::c_string_character_source<char>::unget(
          (__crt_strtox::c_string_character_source<char> *)a2,
          v49[0]);
        a2->locinfo = v43;
        v49[0] = *(_BYTE *)v43;
        a2->locinfo = (struct __crt_locale_data *)((char *)v43 + 1);
      }
    }
    __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)a2, v49[0]);
    if ( v13 == v45 )
      return 2;
    do
    {
      if ( *(v13 - 1) != 0 )
        break;
      --v13;
    }
    while ( v13 != v45 );
    if ( v13 == v45 )
      return 2;
    if ( v18 <= 5200 )
    {
      if ( v18 < -5200 )
        return 8;
      v38 = v50;
      v39 = v48 * (v50 == 0 ? 1 : 4) + v18;
      if ( v39 <= 5200 )
      {
        if ( v39 >= -5200 )
        {
          *(_DWORD *)a3 = v39;
          *((_DWORD *)a3 + 1) = v13 - v45;
          return v38;
        }
        return 8;
      }
    }
    return 9;
  }
  return __crt_strtox::parse_floating_point_possible_nan<char,__crt_strtox::c_string_character_source<char>,char const *>(
           (__crt_strtox *)v49,
           (char *)a2,
           locinfo,
           v41);
}
