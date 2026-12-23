int __cdecl sub_100B5BB3(int a1, void *a2, unsigned int a3)
{
  size_t v3; // esi
  int v4; // edi
  _BYTE Src[32]; // [esp+8h] [ebp-20h] BYREF

  if ( a1 == 0 )
    return -2;
  if ( a2 == nullptr )
    return -2;
  v3 = a3;
  if ( a3 == 0 )
    return -2;
  v4 = 0;
  memset(Src, 0, sizeof(Src));
  if ( (unsigned int)(*(_DWORD *)a1 - 1) > 1 )
    return -2;
  sub_10018DC8((char *)(a1 + 4), Src);
  if ( a3 > 0x20 )
    v3 = 32;
  if ( v3 != 0 )
    memmove(a2, Src, v3);
  return v4;
}
