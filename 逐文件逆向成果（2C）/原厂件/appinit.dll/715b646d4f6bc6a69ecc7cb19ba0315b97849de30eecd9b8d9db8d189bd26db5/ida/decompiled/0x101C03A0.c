int __cdecl sub_101C03A0(int a1, int *a2, int *a3, void *Src, int Size, void (__cdecl *a6)(int *, int *, int))
{
  size_t v6; // edi
  size_t v7; // ebp
  int v8; // esi
  int v10; // [esp+Ch] [ebp-8h] BYREF
  int v11; // [esp+10h] [ebp-4h]

  v6 = (Size + 7) & 0xFFFFFFF8;
  v7 = v6 - Size;
  if ( Size <= 0 )
    return 0;
  if ( a2 != nullptr )
    v8 = *a2;
  else
    v8 = -1504093786;
  LOBYTE(v11) = HIBYTE(Size);
  BYTE1(v11) = BYTE2(Size);
  v10 = v8;
  BYTE2(v11) = BYTE1(Size);
  HIBYTE(v11) = Size;
  if ( v6 == 8 )
  {
    memmove(a3 + 2, Src, Size);
    a3[1] = v11;
    *a3 = v8;
    memset((char *)a3 + Size + 8, 0, v7);
    a6(a3, a3, a1);
    return 16;
  }
  else
  {
    memmove(a3, Src, Size);
    memset((char *)a3 + Size, 0, v7);
    return sub_101C0290(a1, &v10, a3, a3, v6, a6);
  }
}
