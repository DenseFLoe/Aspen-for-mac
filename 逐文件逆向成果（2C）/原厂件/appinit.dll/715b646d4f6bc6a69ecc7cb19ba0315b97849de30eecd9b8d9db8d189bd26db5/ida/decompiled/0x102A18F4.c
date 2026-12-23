char __thiscall sub_102A18F4(int this)
{
  int v2; // eax
  char v3; // al
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  char v11; // dl
  bool v12; // bl
  bool v13; // al
  char v14; // al
  int v15; // edi
  int v16; // [esp-4h] [ebp-14h]
  int v17; // [esp+8h] [ebp-8h]
  char v18[2]; // [esp+Ch] [ebp-4h] BYREF
  char v19; // [esp+Eh] [ebp-2h]

  v2 = *(char *)(this + 49);
  if ( v2 <= 100 )
  {
    if ( v2 != 100 )
    {
      if ( v2 > 88 )
      {
        v5 = v2 - 90;
        if ( v5 == 0 )
        {
          v3 = unknown_libname_144(this);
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
            if ( v2 <= 68 )
              return 0;
            if ( v2 > 71 )
            {
              if ( v2 == 83 )
              {
LABEL_10:
                v3 = unknown_libname_150(this);
                goto LABEL_11;
              }
              return 0;
            }
            goto LABEL_31;
          }
LABEL_18:
          v3 = unknown_libname_147(this, 0);
          goto LABEL_11;
        }
LABEL_31:
        v3 = unknown_libname_146(this);
        goto LABEL_11;
      }
      v16 = 1;
LABEL_14:
      v3 = sub_102A2761(this, 16, v16);
      goto LABEL_11;
    }
    goto LABEL_28;
  }
  if ( v2 > 112 )
  {
    v7 = v2 - 115;
    if ( v7 == 0 )
      goto LABEL_10;
    v8 = v7 - 2;
    if ( v8 != 0 )
    {
      if ( v8 != 3 )
        return 0;
      v16 = 0;
      goto LABEL_14;
    }
    goto LABEL_29;
  }
  if ( v2 == 112 )
  {
    v3 = sub_102A2AB9(this);
    goto LABEL_11;
  }
  if ( v2 <= 103 )
    goto LABEL_31;
  switch ( v2 )
  {
    case 'i':
LABEL_28:
      *(_DWORD *)(this + 32) |= 0x10u;
LABEL_29:
      v3 = sub_102A2761(this, 10, 0);
      break;
    case 'n':
      v3 = unknown_libname_149(this);
      break;
    case 'o':
      v3 = sub_102A2A7B(this);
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
    *(_WORD *)v18 = 0;
    v19 = 0;
    v10 = *(_DWORD *)(this + 32);
    v17 = 0;
    if ( (v10 & 0x10) != 0 )
    {
      if ( (v10 & 0x40) != 0 )
      {
        v18[0] = 45;
      }
      else
      {
        if ( (v10 & 1) == 0 )
        {
          if ( (v10 & 2) != 0 )
          {
            v18[0] = 32;
            v9 = 1;
            v17 = 1;
          }
          goto LABEL_46;
        }
        v18[0] = 43;
      }
      v9 = 1;
      v17 = 1;
    }
LABEL_46:
    v11 = *(_BYTE *)(this + 49);
    v12 = (v11 == 120 || v11 == 88) && (v10 & 0x20) != 0;
    v13 = v11 == 97 || v11 == 65;
    if ( v12 || v13 )
    {
      v18[v9] = 48;
      if ( v11 == 88 || v11 == 65 )
        v14 = 88;
      else
        v14 = 120;
      v18[v9 + 1] = v14;
      v9 += 2;
      v17 = v9;
    }
    v15 = *(_DWORD *)(this + 36) - *(_DWORD *)(this + 56) - v9;
    if ( (*(_BYTE *)(this + 32) & 0xC) == 0 )
    {
      __crt_stdio_output::write_multiple_characters<__crt_stdio_output::stream_output_adapter<char>,char>(
        (__crt_stdio_output *)(this + 1096),
        (const __crt_stdio_output::stream_output_adapter<char> *)0x20,
        v15,
        (_DWORD *)(this + 24));
      v9 = v17;
    }
    __crt_stdio_output::stream_output_adapter<char>::write_string(
      (__crt_stdio_output::stream_output_adapter<char> *)(this + 1096),
      v18,
      v9,
      (__crt_stdio_output::output_adapter_common<char, class __crt_stdio_output::stream_output_adapter<char>> *)(this + 24),
      (struct __crt_deferred_errno_cache *)(this + 12));
    if ( (*(_DWORD *)(this + 32) & 8) != 0 && (*(_DWORD *)(this + 32) & 4) == 0 )
      __crt_stdio_output::write_multiple_characters<__crt_stdio_output::stream_output_adapter<char>,char>(
        (__crt_stdio_output *)(this + 1096),
        (const __crt_stdio_output::stream_output_adapter<char> *)0x30,
        v15,
        (_DWORD *)(this + 24));
    unknown_libname_154(0);
    if ( *(int *)(this + 24) >= 0 && (*(_DWORD *)(this + 32) & 4) != 0 )
      __crt_stdio_output::write_multiple_characters<__crt_stdio_output::stream_output_adapter<char>,char>(
        (__crt_stdio_output *)(this + 1096),
        (const __crt_stdio_output::stream_output_adapter<char> *)0x20,
        v15,
        (_DWORD *)(this + 24));
  }
  return 1;
}
