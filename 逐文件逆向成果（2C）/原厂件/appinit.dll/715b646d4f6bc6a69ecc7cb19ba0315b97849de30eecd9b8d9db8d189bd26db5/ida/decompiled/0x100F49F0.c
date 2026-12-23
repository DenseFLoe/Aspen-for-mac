int __cdecl sub_100F49F0(void **a1, int a2, _DWORD *a3)
{
  int v3; // edi
  void (__cdecl *v4)(void **); // eax

  if ( *((int *)*a1 + 2) > 64 )
    sub_10141BF0((int)"assertion failed: ctx->digest->md_size <= EVP_MAX_MD_SIZE", (char)"crypto\\evp\\digest.c", 170);
  v3 = (*((int (__cdecl **)(void **, int))*a1 + 6))(a1, a2);
  if ( a3 != nullptr )
    *a3 = *((_DWORD *)*a1 + 2);
  v4 = *((void (__cdecl **)(void **))*a1 + 8);
  if ( v4 != nullptr )
  {
    v4(a1);
    sub_10142490(a1, 2);
  }
  sub_10141B90(a1[3], *((_DWORD *)*a1 + 10));
  return v3;
}
