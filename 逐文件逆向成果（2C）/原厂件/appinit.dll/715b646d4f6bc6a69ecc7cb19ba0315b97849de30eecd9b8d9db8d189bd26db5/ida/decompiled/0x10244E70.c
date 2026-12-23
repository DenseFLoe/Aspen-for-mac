int __cdecl sub_10244E70(int a1, unsigned int a2, void *a3, void **a4)
{
  unsigned int v4; // edi
  void *v5; // ecx
  int v6; // edx
  unsigned int i; // ebx
  int v8; // edi
  _BYTE v10[256]; // [esp+Ch] [ebp-100h] BYREF

  if ( a1 == 0 || a2 == 0 || *a4 != nullptr || (a2 & 0xF) != 0 || a2 < 0x20 )
    return 0;
  if ( a3 == nullptr )
    a3 = &unk_103D74B8;
  v4 = a2 - 16;
  v5 = malloc(a2 - 16);
  *a4 = v5;
  if ( v5 == nullptr )
    return 0;
  memmove(v5, (const void *)(a1 + 16), a2 - 16);
  sub_10257C90(v10, a3, a1);
  sub_10257B40(v10, *a4, a2 - 16);
  v6 = *((char *)*a4 + a2 - 17);
  if ( (unsigned int)(v6 - 1) > 0xF )
  {
    if ( *a4 != nullptr )
    {
      free(*a4);
      *a4 = nullptr;
    }
    return 0;
  }
  for ( i = a2 - v6 - 16; i < v4; ++i )
    *((_BYTE *)*a4 + i) = 0;
  v8 = v4 - v6;
  if ( v8 == 0 && *a4 != nullptr )
  {
    free(*a4);
    *a4 = nullptr;
  }
  return v8;
}
