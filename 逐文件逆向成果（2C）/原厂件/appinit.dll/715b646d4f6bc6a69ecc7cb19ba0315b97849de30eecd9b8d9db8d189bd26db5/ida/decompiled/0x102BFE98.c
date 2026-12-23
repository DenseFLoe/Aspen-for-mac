wint_t __cdecl _fputwc_nolock(wchar_t Character, FILE *Stream)
{
  char *v3; // ebx
  int v4; // esi
  char *v5; // eax
  char v6; // al
  int v7; // esi
  int v8; // esi
  int SizeConverted; // [esp+4h] [ebp-10h] BYREF
  char MbCh[8]; // [esp+8h] [ebp-Ch] BYREF

  if ( (Stream->_flag & 0x1000) != 0 )
    return fputwc_binary_nolock(Character, (int)Stream);
  v3 = (char *)&__badioinfo;
  if ( _fileno(Stream) == -1 || _fileno(Stream) == -2 )
  {
    v5 = (char *)&__badioinfo;
  }
  else
  {
    v4 = _fileno(Stream) >> 6;
    v5 = (char *)*(&__pioinfo + v4) + 56 * (_fileno(Stream) & 0x3F);
  }
  v6 = v5[41];
  if ( v6 == 2 || v6 == 1 )
    return fputwc_binary_nolock(Character, (int)Stream);
  if ( _fileno(Stream) != -1 && _fileno(Stream) != -2 )
  {
    v7 = _fileno(Stream) >> 6;
    v3 = (char *)*(&__pioinfo + v7) + 56 * (_fileno(Stream) & 0x3F);
  }
  if ( v3[40] >= 0 )
    return fputwc_binary_nolock(Character, (int)Stream);
  if ( wctomb_s(&SizeConverted, MbCh, 5u, Character) == 0 )
  {
    v8 = 0;
    if ( SizeConverted <= 0 )
      return Character;
    while ( _fputc_nolock(MbCh[v8], Stream) != -1 )
    {
      if ( ++v8 >= SizeConverted )
        return Character;
    }
  }
  return -1;
}
