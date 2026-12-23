int __cdecl sub_101470C0(int a1, char *Src, size_t Size)
{
  char *v3; // ebx
  size_t v4; // esi
  int v6; // eax
  size_t v7; // ebp
  void *v8; // eax
  void *v10; // ebp
  char *v11; // ebx
  unsigned __int64 v12; // 0:edx.4,4:ebp.4

  v3 = Src;
  v4 = Size;
  if ( Size != 0 )
  {
    v12 = *(_QWORD *)(a1 + 64) + 8LL * Size;
    if ( v12 < *(_QWORD *)(a1 + 64) )
      ++*(_QWORD *)(a1 + 72);
    v6 = *(_DWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 64) = v12;
    if ( v6 != 0 )
    {
      v7 = 128 - v6;
      v8 = (void *)(a1 + 80 + v6);
      if ( Size < v7 )
      {
        memmove(v8, Src, Size);
        *(_DWORD *)(a1 + 208) += Size;
        return 1;
      }
      memmove(v8, Src, v7);
      v4 = Size - v7;
      v3 = &Src[v7];
      v10 = (void *)(a1 + 80);
      *(_DWORD *)(a1 + 208) = 0;
      sub_10147300(a1, a1 + 80, 1);
    }
    else
    {
      v10 = (void *)(a1 + 80);
    }
    if ( v4 >= 0x80 )
    {
      sub_10147300(a1, v3, v4 >> 7);
      v11 = &v3[v4];
      v4 &= 0x7Fu;
      v3 = &v11[-v4];
    }
    if ( v4 != 0 )
    {
      memmove(v10, v3, v4);
      *(_DWORD *)(a1 + 208) = v4;
    }
  }
  return 1;
}
