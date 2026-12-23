int __cdecl sub_10091C97(int a1, int a2, int a3, int a4, unsigned int *DstBuf, size_t Size)
{
  unsigned int v6; // edi
  int v7; // ebp
  _DWORD *v9; // esi

  v6 = 0;
  v7 = 3511;
  if ( a1 != 0 && DstBuf != nullptr )
  {
    if ( a4 == 0 )
      return 3511;
    if ( (a4 & 1) != 0 )
    {
      v7 = sub_100B2929(a1 + 28, a3, DstBuf, Size);
      if ( v7 == 0 )
        v6 = DstBuf[9];
    }
    if ( a2 == 0 || (a4 & 2) == 0 )
      return v7;
    if ( v6 != 0 )
    {
      v9 = sub_10014645(Size + 2);
      if ( v9 != nullptr )
        goto LABEL_14;
      v6 = 0;
    }
    v9 = DstBuf;
LABEL_14:
    v7 = sub_100B2929(a2 + 28, a3, v9, Size);
    if ( v7 == 0 )
    {
      if ( v6 == 0 )
        return v7;
      if ( v6 < v9[9] )
        memmove(DstBuf, v9, Size);
    }
    if ( v6 != 0 )
      free(v9);
    return v7;
  }
  return 3501;
}
