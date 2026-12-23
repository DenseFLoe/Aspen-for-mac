char __thiscall sub_102A28B2(int this, unsigned int a2, char a3)
{
  unsigned int v4; // eax
  int v6; // eax
  unsigned int v7; // edi
  signed int v8; // ebx
  int v9; // eax
  bool v10; // zf
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // [esp-4h] [ebp-14h]
  unsigned int v19; // [esp+Ch] [ebp-4h]

  v4 = __crt_stdio_output::to_integer_size(*(__crt_stdio_output **)(this + 44));
  v19 = v4;
  switch ( v4 )
  {
    case 1u:
      v15 = *(_DWORD *)(this + 32);
      *(_DWORD *)(this + 20) += 4;
      v10 = (v15 & 0x10) == 0;
      v16 = *(_DWORD *)(this + 20);
      if ( v10 )
        v12 = *(unsigned __int8 *)(v16 - 4);
      else
        v12 = *(char *)(v16 - 4);
      goto LABEL_16;
    case 2u:
      v13 = *(_DWORD *)(this + 32);
      *(_DWORD *)(this + 20) += 4;
      v10 = (v13 & 0x10) == 0;
      v14 = *(_DWORD *)(this + 20);
      if ( v10 )
        v12 = *(unsigned __int16 *)(v14 - 4);
      else
        v12 = *(__int16 *)(v14 - 4);
LABEL_16:
      v8 = v12 >> 31;
      v7 = v12;
      goto LABEL_17;
    case 4u:
      v9 = *(_DWORD *)(this + 32);
      *(_DWORD *)(this + 20) += 4;
      v10 = (v9 & 0x10) == 0;
      v11 = *(_DWORD *)(this + 20);
      if ( v10 )
      {
        v7 = *(_DWORD *)(v11 - 4);
        v8 = 0;
        goto LABEL_17;
      }
      v12 = *(_DWORD *)(v11 - 4);
      goto LABEL_16;
    default:
      break;
  }
  if ( v4 != 8 )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
  *(_DWORD *)(this + 20) += 8;
  v6 = *(_DWORD *)(this + 20);
  v7 = *(_DWORD *)(v6 - 8);
  v8 = *(_DWORD *)(v6 - 4);
LABEL_17:
  v17 = *(_DWORD *)(this + 32);
  if ( (v17 & 0x10) != 0 && v8 < 0 )
  {
    v7 = -v7;
    v8 = (unsigned __int64)-__SPAIR64__(v8, v7) >> 32;
    v17 |= 0x40u;
    *(_DWORD *)(this + 32) = v17;
  }
  if ( *(int *)(this + 40) >= 0 )
  {
    v18 = *(_DWORD *)(this + 40);
    *(_DWORD *)(this + 32) = v17 & 0xFFFFFFF7;
    __crt_stdio_output::formatting_buffer::ensure_buffer_is_big_enough<wchar_t>(
      (__crt_stdio_output::formatting_buffer *)(this + 64),
      v18);
  }
  else
  {
    *(_DWORD *)(this + 40) = 1;
  }
  if ( (v8 | v7) == 0 )
    *(_DWORD *)(this + 32) &= ~0x20u;
  *(_BYTE *)(this + 60) = 1;
  if ( v19 == 8 )
    sub_102A030C((int *)this, v7, v8, a2, a3);
  else
    unknown_libname_128((int *)this, v7, a2, a3);
  if ( (*(_DWORD *)(this + 32) & 0x80) != 0 && (*(_DWORD *)(this + 56) == 0 || **(_WORD **)(this + 52) != 48) )
  {
    *(_DWORD *)(this + 52) -= 2;
    **(_WORD **)(this + 52) = 48;
    ++*(_DWORD *)(this + 56);
  }
  return 1;
}
