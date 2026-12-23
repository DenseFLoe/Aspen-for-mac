int __cdecl sub_101A9440(_BYTE *a1, size_t *a2, _BYTE *Src, size_t Size, int a5)
{
  unsigned int v5; // eax
  size_t v6; // edi
  _BYTE v8[4]; // [esp+Ch] [ebp-4h] BYREF

  v5 = sub_10141F50(a5);
  v6 = v5 * ((v5 + Size + 3) / v5);
  if ( v6 < 2 * v5 || Size > 0xFF )
    return 0;
  if ( a1 != nullptr )
  {
    *a1 = Size;
    a1[1] = ~*Src;
    a1[2] = ~Src[1];
    a1[3] = ~Src[2];
    memmove(a1 + 4, Src, Size);
    if ( v6 > Size + 4 && sub_1016D5C0() <= 0 )
      return 0;
    if ( sub_10167D90(a5, (int)a1, (int)v8, a1, v6) == 0 || sub_10167D90(a5, (int)a1, (int)v8, a1, v6) == 0 )
      return 0;
  }
  *a2 = v6;
  return 1;
}
