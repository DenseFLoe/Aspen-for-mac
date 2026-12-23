int __stdcall sub_1027FB40(wchar_t *FileName, int a2, int a3)
{
  int result; // eax
  size_t v4; // eax
  int v5; // ecx
  wchar_t DstBuf[258]; // [esp+8h] [ebp-30Ch] BYREF
  char SrcBuf[260]; // [esp+20Ch] [ebp-108h] BYREF

  memset(DstBuf, 0, 0x202u);
  memset(SrcBuf, 0, 0x101u);
  result = sub_10290950((int)SrcBuf, 0x101u, FileName, a2);
  if ( result != 0 )
  {
    v4 = sub_1027AFC0(SrcBuf);
    result = sub_1027A910(nullptr, DstBuf, 0x101u, SrcBuf, v4);
    if ( result != 0 )
    {
      result = sub_10263940(DstBuf);
      if ( result != 0 )
      {
        result = sub_102614F0(DstBuf);
        if ( result == 0 )
        {
          result = sub_1027ACC0(&word_10548020 + 260 * dword_104DACE8, 0x101u, DstBuf);
          if ( result == 1 )
          {
            v5 = 130 * dword_104DACE8++;
            dword_10548224[v5] = a3;
            return a3;
          }
        }
      }
    }
  }
  return result;
}
