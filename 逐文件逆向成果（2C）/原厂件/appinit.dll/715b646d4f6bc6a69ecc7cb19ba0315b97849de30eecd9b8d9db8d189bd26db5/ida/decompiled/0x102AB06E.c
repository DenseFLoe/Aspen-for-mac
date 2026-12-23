int __cdecl __crt_strtox::parse_floating_point_from_source<__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>>(
        _locale_t Locale,
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>> *a2,
        int a3)
{
  unsigned __int8 v3; // al
  char v4; // cl
  bool v5; // zf
  int v6; // edi
  char v7; // al
  int v8; // edx
  _BYTE *v9; // edi
  unsigned int v10; // ebx
  unsigned int v11; // eax
  char v12; // al
  int v13; // ebx
  char v14; // al
  int v15; // edx
  char v16; // cl
  int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // eax
  char v20; // al
  char v21; // al
  char v22; // cl
  char v23; // al
  char v24; // cl
  unsigned int v25; // eax
  unsigned int v26; // eax
  _BYTE *v27; // edx
  unsigned __int8 v28; // cl
  int v29; // ebx
  _DWORD v32[3]; // [esp+Ch] [ebp-24h] BYREF
  int v33; // [esp+18h] [ebp-18h] BYREF
  int v34; // [esp+1Ch] [ebp-14h]
  int v35; // [esp+20h] [ebp-10h]
  char v36[5]; // [esp+24h] [ebp-Ch]
  char v37[4]; // [esp+29h] [ebp-7h] BYREF
  bool v38; // [esp+2Dh] [ebp-3h]
  char v39; // [esp+2Eh] [ebp-2h]
  char v40; // [esp+2Fh] [ebp-1h]

  if ( !__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::validate(a2) )
    return 7;
  v33 = *((_DWORD *)a2 + 4);
  v34 = *((_DWORD *)a2 + 5);
  v3 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
  v32[1] = v37;
  v32[0] = a2;
  v32[2] = &v33;
  while ( 1 )
  {
    v37[0] = v3;
    if ( _ischartype_l(v3, 8, Locale) == 0 )
      break;
    v3 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
  }
  v4 = v37[0];
  v5 = v37[0] == 45;
  *(_BYTE *)(a3 + 776) = v37[0] == 45;
  if ( v5 || v4 == 43 )
  {
    v4 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
    v37[0] = v4;
  }
  if ( v4 == 73 || v4 == 105 )
    return __crt_strtox::parse_floating_point_possible_infinity<char,__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>,unsigned __int64>(
             (int)v37,
             a2,
             v33,
             v34);
  if ( v4 != 78 && v4 != 110 )
  {
    v40 = 0;
    if ( v4 == 48 )
    {
      v6 = *((_DWORD *)a2 + 4);
      v35 = *((_DWORD *)a2 + 5);
      v7 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
      v36[0] = v7;
      if ( v7 == 120 || v7 == 88 )
      {
        v40 = 1;
        v4 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
        v33 = v6;
        v37[0] = v4;
        v34 = v35;
      }
      else
      {
        __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::unget(a2, v36[0]);
        v4 = v37[0];
      }
    }
    v8 = a3;
    *(_DWORD *)v36 = 0;
    v39 = 0;
    v9 = (_BYTE *)(a3 + 8);
    if ( v4 == 48 )
    {
      v39 = 1;
      do
      {
        v4 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
        v37[0] = v4;
      }
      while ( v4 == 48 );
      v8 = a3;
    }
    v10 = v40 == 0 ? 9 : 15;
    v35 = v10;
    while ( 1 )
    {
      if ( (unsigned __int8)(v4 - 48) > 9u )
      {
        if ( (unsigned __int8)(v4 - 97) > 0x19u )
          v11 = (unsigned __int8)(v4 - 65) > 0x19u ? -1 : v4 - 55;
        else
          v11 = v4 - 87;
      }
      else
      {
        v11 = v4 - 48;
      }
      if ( v11 > v10 )
        break;
      v39 = 1;
      if ( v9 != (_BYTE *)(v8 + 776) )
        *v9++ = v11;
      ++*(_DWORD *)v36;
      v12 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
      v8 = a3;
      v4 = v12;
      v37[0] = v12;
    }
    v13 = 0;
    if ( v4 == ***((_BYTE ***)Locale->locinfo + 34) )
    {
      v14 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
      v15 = a3;
      v16 = v14;
      v37[0] = v14;
      if ( v9 == (_BYTE *)(a3 + 8) && v14 == 48 )
      {
        v17 = *(_DWORD *)v36;
        v39 = 1;
        do
        {
          --v17;
          v16 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
          v37[0] = v16;
        }
        while ( v16 == 48 );
        v15 = a3;
        *(_DWORD *)v36 = v17;
      }
      v18 = v35;
      while ( 1 )
      {
        if ( (unsigned __int8)(v16 - 48) > 9u )
        {
          if ( (unsigned __int8)(v16 - 97) > 0x19u )
            v19 = (unsigned __int8)(v16 - 65) > 0x19u ? -1 : v16 - 55;
          else
            v19 = v16 - 87;
        }
        else
        {
          v19 = v16 - 48;
        }
        if ( v19 > v18 )
          break;
        v39 = 1;
        if ( v9 != (_BYTE *)(v15 + 776) )
          *v9++ = v19;
        v20 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
        v15 = a3;
        v16 = v20;
        v37[0] = v20;
      }
      v13 = 0;
    }
    if ( v39 == 0 )
    {
      if ( (unsigned __int8)`<lambda_c7c3f778895f47e7f4eff38a8fef279a>::operator()`(v32) != 0 && v40 != 0 )
        return 2;
      return 7;
    }
    __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::unget(a2, v37[0]);
    v33 = *((_DWORD *)a2 + 4);
    v34 = *((_DWORD *)a2 + 5);
    v21 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
    v37[0] = v21;
    v22 = 0;
    if ( v21 != 69 )
    {
      if ( v21 == 80 )
        goto LABEL_60;
      if ( v21 != 101 )
      {
        if ( v21 != 112 )
        {
LABEL_62:
          if ( v22 != 0 )
          {
            v23 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
            v24 = v23;
            v37[0] = v23;
            v38 = v23 == 45;
            if ( v23 == 43 || v23 == 45 )
            {
              v24 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
              v37[0] = v24;
            }
            v39 = 0;
            if ( v24 == 48 )
            {
              v39 = 1;
              do
              {
                v24 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
                v37[0] = v24;
              }
              while ( v24 == 48 );
            }
            while ( 1 )
            {
              if ( (unsigned __int8)(v24 - 48) > 9u )
              {
                if ( (unsigned __int8)(v24 - 97) > 0x19u )
                  v25 = (unsigned __int8)(v24 - 65) > 0x19u ? -1 : v24 - 55;
                else
                  v25 = v24 - 87;
              }
              else
              {
                v25 = v24 - 48;
              }
              if ( v25 >= 0xA )
                break;
              v39 = 1;
              v13 = v25 + 10 * v13;
              if ( v13 > 5200 )
              {
                v13 = 5201;
                break;
              }
              v24 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
              v37[0] = v24;
            }
            while ( 1 )
            {
              if ( (unsigned __int8)(v24 - 48) > 9u )
              {
                if ( (unsigned __int8)(v24 - 97) > 0x19u )
                  v26 = (unsigned __int8)(v24 - 65) > 0x19u ? -1 : v24 - 55;
                else
                  v26 = v24 - 87;
              }
              else
              {
                v26 = v24 - 48;
              }
              if ( v26 >= 0xA )
                break;
              v24 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
              v37[0] = v24;
            }
            if ( v38 )
              v13 = -v13;
            if ( v39 == 0 )
            {
              if ( (unsigned __int8)`<lambda_c7c3f778895f47e7f4eff38a8fef279a>::operator()`(v32) == 0 )
                return 7;
              v37[0] = __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(a2);
            }
          }
          __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::unget(a2, v37[0]);
          v27 = (_BYTE *)(a3 + 8);
          if ( v9 == (_BYTE *)(a3 + 8) )
            return 2;
          do
          {
            if ( *(v9 - 1) != 0 )
              break;
            --v9;
          }
          while ( v9 != v27 );
          if ( v9 == v27 )
            return 2;
          if ( v13 <= 5200 )
          {
            if ( v13 < -5200 )
              return 8;
            v28 = v40;
            v29 = *(_DWORD *)v36 * (v40 == 0 ? 1 : 4) + v13;
            if ( v29 <= 5200 )
            {
              if ( v29 >= -5200 )
              {
                *(_DWORD *)a3 = v29;
                *(_DWORD *)(a3 + 4) = v9 - v27;
                return v28;
              }
              return 8;
            }
          }
          return 9;
        }
LABEL_60:
        v22 = v40;
        goto LABEL_62;
      }
    }
    v22 = v40 ^ 1;
    goto LABEL_62;
  }
  return __crt_strtox::parse_floating_point_possible_nan<char,__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>,unsigned __int64>(
           (int)v37,
           a2,
           v33,
           v34);
}
