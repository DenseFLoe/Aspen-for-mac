int __cdecl sub_100F4960(void **a1, int a2, unsigned int a3)
{
  int v3; // edi
  void (__cdecl *v4)(void **); // eax

  if ( (*((_BYTE *)*a1 + 12) & 2) != 0
    && a3 <= 0x7FFFFFFF
    && (*((int (__cdecl **)(void **, int, unsigned int, _DWORD))*a1 + 11))(a1, 3, a3, 0) != 0 )
  {
    v3 = (*((int (__cdecl **)(void **, int))*a1 + 6))(a1, a2);
    v4 = *((void (__cdecl **)(void **))*a1 + 8);
    if ( v4 != nullptr )
    {
      v4(a1);
      sub_10142490(a1, 2);
    }
    sub_10141B90(a1[3], *((_DWORD *)*a1 + 10));
    return v3;
  }
  else
  {
    sub_100F7360(6, 174, 178, "crypto\\evp\\digest.c", 197);
    return 0;
  }
}
