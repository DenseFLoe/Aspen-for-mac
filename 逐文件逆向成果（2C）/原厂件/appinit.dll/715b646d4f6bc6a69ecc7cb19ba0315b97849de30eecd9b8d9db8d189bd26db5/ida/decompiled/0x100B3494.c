int __cdecl sub_100B3494(FILE *Stream, int a2, int a3, int a4, int a5, char *DstBuf)
{
  int v6; // eax
  int result; // eax
  int v8; // eax
  int v9; // [esp-8h] [ebp-24h]
  int v10; // [esp-4h] [ebp-20h]
  _BYTE Buf2[8]; // [esp+Ch] [ebp-10h] BYREF
  _BYTE Src[8]; // [esp+14h] [ebp-8h] BYREF

  if ( Stream == nullptr || a3 == 0 || DstBuf == nullptr )
    return 3501;
  memset(DstBuf, 0, 0x28u);
  if ( a5 == 1 )
  {
    v10 = 0;
    v9 = 0;
  }
  else
  {
    v10 = 2;
    v9 = -40;
  }
  v6 = _fileno(Stream);
  if ( _lseek(v6, v9, v10) < 0 )
    return 3503;
  v8 = _fileno(Stream);
  if ( _read(v8, DstBuf, 0x28u) != 40 )
    return 3503;
  result = sub_100B3224(a2, a3, a4, DstBuf);
  if ( result == 0 )
  {
    memmove(Src, DstBuf + 8, 8u);
    memset(DstBuf + 8, 0, 8u);
    if ( sub_100B5EA8(a2, DstBuf, 0x28u, Buf2, 8) != 0 || !sub_100B312A(Src, Buf2, 8) )
    {
      return 3508;
    }
    else
    {
      memmove(DstBuf + 8, Src, 8u);
      return 0;
    }
  }
  return result;
}
