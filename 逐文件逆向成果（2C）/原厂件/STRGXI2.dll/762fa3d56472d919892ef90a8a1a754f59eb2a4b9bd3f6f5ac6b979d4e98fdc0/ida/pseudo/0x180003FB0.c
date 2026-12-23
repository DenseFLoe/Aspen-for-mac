void __fastcall sub_180003FB0(__int64 a1)
{
  void *v2; // rcx

  if ( a1 != 0 )
  {
    v2 = *(void **)(a1 - 8);
    if ( v2 != nullptr )
      free(v2);
    free((void *)(a1 - 8));
  }
}
