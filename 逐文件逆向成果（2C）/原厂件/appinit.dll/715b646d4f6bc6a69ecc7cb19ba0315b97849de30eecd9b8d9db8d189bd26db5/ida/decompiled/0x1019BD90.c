int __cdecl sub_1019BD90(int a1, char *a2, size_t Size, void *Src, int a5)
{
  int v5; // ebx
  int result; // eax
  size_t v7; // esi
  char *i; // edi
  _BYTE *v9; // eax
  int j; // edx
  char *v12; // [esp-10h] [ebp-18h]

  v5 = a1;
  if ( Src != nullptr && a5 != 0 )
  {
    result = sub_1019C380(a1, Src, a5, nullptr, 0, nullptr, 0);
    if ( result == 0 )
      return result;
    if ( (*(_BYTE *)(v5 + 20) & 1) == 0 )
    {
      Src = nullptr;
      a5 = 1;
    }
  }
  else
  {
    a5 = 0;
  }
  v7 = Size;
  for ( i = a2; ; i += 16 )
  {
    a1 = 16;
    v9 = (_BYTE *)(v5 + 171);
    for ( j = 0; j < 16; ++j )
    {
      if ( (*v9)++ != 0xFF )
        break;
      --v9;
    }
    v12 = (char *)(v5 + 156);
    if ( v7 < 0x10 )
      break;
    if ( sub_101678A0(*(_DWORD **)(v5 + 108), i, &a1, v12, (void *)0x10) == 0 || a1 != 16 )
      return 0;
    v7 -= 16;
    if ( v7 == 0 )
      return sub_1019C380(v5, Src, a5, nullptr, 0, nullptr, 0) != 0;
  }
  if ( sub_101678A0(*(_DWORD **)(v5 + 108), (char *)(v5 + 124), &a1, v12, (void *)0x10) != 0 && a1 == 16 )
  {
    memmove(i, (const void *)(v5 + 124), v7);
    return sub_1019C380(v5, Src, a5, nullptr, 0, nullptr, 0) != 0;
  }
  return 0;
}
