int __cdecl sub_100B3720(FILE *Stream, _DWORD *Src, int a3, int a4, int a5)
{
  int result; // eax
  int v6; // eax
  int v7; // eax
  char Buf[28]; // [esp+8h] [ebp-28h] BYREF
  int v9; // [esp+24h] [ebp-Ch]

  if ( Stream == nullptr || Src == nullptr )
    return 3501;
  if ( a5 == 1 )
    sub_100A9C6E((int)Src, 8);
  Src[4] = sub_100A9EB7();
  memset(Src + 2, 0, 8u);
  if ( sub_100B5EA8(Src[7], Src, 0x28u, Src + 2, 8) != 0 )
    return 3508;
  memmove(Buf, Src, 0x28u);
  result = sub_100B3224(v9, a3, a4, Buf);
  if ( result == 0 )
  {
    v6 = _fileno(Stream);
    if ( _write(v6, Buf, 0x28u) == 40 )
    {
      v7 = _fileno(Stream);
      _lseek(v7, 0, 1);
      return 0;
    }
    else
    {
      return 3504;
    }
  }
  return result;
}
