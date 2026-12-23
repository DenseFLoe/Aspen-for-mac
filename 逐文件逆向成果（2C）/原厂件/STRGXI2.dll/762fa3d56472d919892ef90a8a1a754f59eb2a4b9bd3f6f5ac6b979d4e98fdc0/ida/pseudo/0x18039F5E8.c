void __fastcall _free_lconv_num(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  if ( a1 != 0 )
  {
    v2 = *(void **)a1;
    if ( v2 != off_1804D68A0 )
      free(v2);
    v3 = *(void **)(a1 + 8);
    if ( v3 != off_1804D68A8 )
      free(v3);
    v4 = *(void **)(a1 + 16);
    if ( v4 != off_1804D68B0 )
      free(v4);
    v5 = *(void **)(a1 + 88);
    if ( v5 != off_1804D68F8 )
      free(v5);
    v6 = *(void **)(a1 + 96);
    if ( v6 != off_1804D6900 )
      free(v6);
  }
}
