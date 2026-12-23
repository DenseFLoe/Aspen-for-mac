errno_t __cdecl _gcvt_s(char *Buffer, size_t BufferCount, double Value, int DigitCount)
{
  size_t v4; // ebx
  char *v5; // esi
  int *v6; // eax
  int v8; // eax
  errno_t v9; // edi
  char v10; // cl
  char v11; // al
  char *v12; // ecx
  char v13; // al
  errno_t v14; // [esp-4h] [ebp-198h]
  _DWORD v15[3]; // [esp+8h] [ebp-18Ch] BYREF
  char v16; // [esp+14h] [ebp-180h]
  int v17; // [esp+18h] [ebp-17Ch] BYREF
  int v18; // [esp+1Ch] [ebp-178h]
  int v19; // [esp+20h] [ebp-174h]
  char v20; // [esp+27h] [ebp-16Dh]
  char v21[352]; // [esp+28h] [ebp-16Ch] BYREF
  int v22; // [esp+188h] [ebp-Ch] BYREF

  v4 = DigitCount;
  v5 = Buffer;
  if ( Buffer == nullptr || BufferCount == 0 )
  {
    v6 = _errno();
    v14 = 22;
LABEL_3:
    *v6 = v14;
    _invalid_parameter_noinfo();
    return v14;
  }
  *Buffer = 0;
  if ( v4 >= BufferCount )
  {
    v6 = _errno();
    v14 = 34;
    goto LABEL_3;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v15, nullptr);
  v20 = ***(_BYTE ***)(v15[1] + 136);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  __acrt_fltout(Value, v4, (int)&v17, (int)&v22, 7u);
  if ( v18 - 1 < -1 || v18 - 1 > (int)(v4 - 1) )
    v8 = __acrt_fp_format(&Value, Buffer, BufferCount, v21, 0x15Eu, 101, v4 - 1, 16, 0, nullptr, 0);
  else
    v8 = __acrt_fp_format(&Value, Buffer, BufferCount, v21, 0x15Eu, 102, v4 - v18, 16, 0, nullptr, 0);
  v9 = v8;
  if ( v8 != 0 )
  {
    *_errno() = v8;
  }
  else
  {
    if ( *Buffer != 0 )
    {
      v10 = *Buffer;
      do
      {
        v11 = v10;
        if ( v10 == v20 )
          break;
        v11 = *++v5;
        v10 = *v5;
      }
      while ( *v5 != 0 );
      if ( v11 != 0 )
      {
        do
          ++v5;
        while ( *v5 != 0 && *v5 != 101 );
        v12 = v5;
        do
          --v5;
        while ( *v5 == 48 );
        do
        {
          v13 = *v12;
          ++v5;
          ++v12;
          *v5 = v13;
        }
        while ( v13 != 0 );
      }
    }
    v9 = 0;
  }
  if ( v16 != 0 )
    *(_DWORD *)(v15[0] + 848) &= ~2u;
  return v9;
}
