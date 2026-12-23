char __thiscall sub_102A1D58(int this)
{
  unsigned int v2; // eax
  char v3; // al
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // edx
  wchar_t v12; // di
  bool v13; // bl
  bool v14; // al
  int v15; // ebx
  wchar_t v16; // [esp-8h] [ebp-24h]
  int v17; // [esp-4h] [ebp-20h]
  int v18; // [esp+Ch] [ebp-10h]
  wchar_t v19[2]; // [esp+10h] [ebp-Ch] BYREF
  __int16 v20; // [esp+14h] [ebp-8h]

  v2 = *(unsigned __int16 *)(this + 50);
  if ( v2 <= 0x64 )
  {
    if ( v2 != 100 )
    {
      if ( v2 > 0x58 )
      {
        v5 = v2 - 90;
        if ( v5 == 0 )
        {
          v3 = unknown_libname_145(this);
          goto LABEL_11;
        }
        v6 = v5 - 7;
        if ( v6 == 0 )
          goto LABEL_31;
        if ( v6 != 2 )
          return 0;
        goto LABEL_18;
      }
      if ( v2 != 88 )
      {
        if ( v2 != 65 )
        {
          if ( v2 != 67 )
          {
            if ( v2 <= 0x44 )
              return 0;
            if ( v2 > 0x47 )
            {
              if ( v2 == 83 )
              {
LABEL_10:
                v3 = sub_102A2B5A(this);
                goto LABEL_11;
              }
              return 0;
            }
            goto LABEL_31;
          }
LABEL_18:
          v3 = unknown_libname_148(this, 0);
          goto LABEL_11;
        }
LABEL_31:
        v3 = unknown_libname_63(this);
        goto LABEL_11;
      }
      v17 = 1;
LABEL_14:
      v3 = sub_102A28B2(this, 16, v17);
      goto LABEL_11;
    }
    goto LABEL_28;
  }
  if ( v2 > 0x70 )
  {
    v7 = v2 - 115;
    if ( v7 == 0 )
      goto LABEL_10;
    v8 = v7 - 2;
    if ( v8 != 0 )
    {
      if ( v8 != 3 )
        return 0;
      v17 = 0;
      goto LABEL_14;
    }
    goto LABEL_29;
  }
  if ( v2 == 112 )
  {
    v3 = sub_102A2AD1(this);
    goto LABEL_11;
  }
  if ( v2 <= 0x67 )
    goto LABEL_31;
  switch ( v2 )
  {
    case 'i':
LABEL_28:
      *(_DWORD *)(this + 32) |= 0x10u;
LABEL_29:
      v3 = sub_102A28B2(this, 10, 0);
      break;
    case 'n':
      v3 = unknown_libname_149(this);
      break;
    case 'o':
      v3 = sub_102A2A9A(this);
      break;
    default:
      return 0;
  }
LABEL_11:
  if ( v3 == 0 )
    return 0;
  if ( *(_BYTE *)(this + 48) == 0 )
  {
    v9 = 0;
    *(_DWORD *)v19 = 0;
    v20 = 0;
    v10 = *(_DWORD *)(this + 32);
    v18 = 0;
    if ( (v10 & 0x10) != 0 )
    {
      if ( (v10 & 0x40) != 0 )
      {
        v16 = 45;
      }
      else
      {
        if ( (v10 & 1) == 0 )
        {
          if ( (v10 & 2) != 0 )
          {
            v19[0] = 32;
            v9 = 1;
            v18 = 1;
          }
          goto LABEL_46;
        }
        v16 = 43;
      }
      v9 = 1;
      v19[0] = v16;
      v18 = 1;
    }
LABEL_46:
    v11 = *(unsigned __int16 *)(this + 50);
    v12 = 120;
    v13 = ((_WORD)v11 == 120 || (_WORD)v11 == 88) && (v10 & 0x20) != 0;
    v14 = v11 == 97 || (_WORD)v11 == 65;
    if ( v13 || v14 )
    {
      v19[v9] = 48;
      if ( (_WORD)v11 == 88 || (_WORD)v11 == 65 )
        v12 = 88;
      v19[v9 + 1] = v12;
      v9 += 2;
      v18 = v9;
    }
    v15 = *(_DWORD *)(this + 36) - *(_DWORD *)(this + 56) - v9;
    if ( (*(_BYTE *)(this + 32) & 0xC) == 0 )
    {
      __crt_stdio_output::write_multiple_characters<__crt_stdio_output::stream_output_adapter<wchar_t>,char>(
        (__crt_stdio_output *)(this + 1096),
        (const __crt_stdio_output::stream_output_adapter<wchar_t> *)0x20,
        v15,
        (_DWORD *)(this + 24));
      v9 = v18;
    }
    __crt_stdio_output::stream_output_adapter<wchar_t>::write_string(
      (__crt_stdio_output::stream_output_adapter<wchar_t> *)(this + 1096),
      v19,
      v9,
      (__crt_stdio_output::output_adapter_common<wchar_t, class __crt_stdio_output::stream_output_adapter<wchar_t>> *)(this + 24),
      (struct __crt_deferred_errno_cache *)(this + 12));
    if ( (*(_DWORD *)(this + 32) & 8) != 0 && (*(_DWORD *)(this + 32) & 4) == 0 )
      __crt_stdio_output::write_multiple_characters<__crt_stdio_output::stream_output_adapter<wchar_t>,char>(
        (__crt_stdio_output *)(this + 1096),
        (const __crt_stdio_output::stream_output_adapter<wchar_t> *)0x30,
        v15,
        (_DWORD *)(this + 24));
    unknown_libname_156(0);
    if ( *(int *)(this + 24) >= 0 && (*(_DWORD *)(this + 32) & 4) != 0 )
      __crt_stdio_output::write_multiple_characters<__crt_stdio_output::stream_output_adapter<wchar_t>,char>(
        (__crt_stdio_output *)(this + 1096),
        (const __crt_stdio_output::stream_output_adapter<wchar_t> *)0x20,
        v15,
        (_DWORD *)(this + 24));
  }
  return 1;
}
