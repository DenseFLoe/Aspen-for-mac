int __cdecl sub_101420A0(int a1, int a2)
{
  int v2; // esi
  size_t v3; // edi
  int v4; // eax

  v2 = 0;
  if ( a2 != 0 )
  {
    v3 = *(_DWORD *)(*(_DWORD *)a1 + 12);
    if ( v3 > 0x10 )
      sub_10141BF0((int)"assertion failed: l <= sizeof(c->iv)", (char)"crypto\\evp\\evp_lib.c");
    v4 = sub_1015B4E0(a2, (void *)(a1 + 16), *(_DWORD *)(*(_DWORD *)a1 + 12));
    v2 = v4;
    if ( v4 != v3 )
      return -1;
    if ( v4 > 0 )
      memmove((void *)(a1 + 32), (const void *)(a1 + 16), v3);
  }
  return v2;
}
