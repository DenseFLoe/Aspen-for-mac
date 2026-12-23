int __cdecl sub_10091310(size_t Size, int a2, _DWORD *a3, int a4, void *DstBuf, unsigned int a6)
{
  int v7; // edi
  int v8; // esi
  int v9; // esi
  unsigned int Sizea; // [esp+Ch] [ebp+4h]

  if ( Size == 0 )
    return 3501;
  if ( a2 == 0 )
    return 3501;
  if ( a3 == nullptr )
    return 3501;
  if ( a4 < 100 )
    return 3501;
  if ( DstBuf == nullptr )
    return 3501;
  if ( (a6 & 0x80000000) != 0 )
    return 3501;
  Sizea = a3[22];
  if ( a6 < Sizea )
    return 3501;
  v7 = a3[11];
  v8 = *(unsigned __int8 *)(a3[24] + v7);
  sub_100913FE(Size, a3[20], a3[6], 1);
  sub_100913FE(a2, a3[21], a3[6], 1);
  v9 = sub_10091C97(Size, a2, v7, v8, DstBuf, Sizea);
  sub_100B275B((void *)(Size + 28));
  sub_100B275B((void *)(a2 + 28));
  return v9;
}
