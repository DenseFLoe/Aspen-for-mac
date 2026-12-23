__int64 __fastcall sub_180160EB0(void **a1)
{
  _BYTE *v1; // rbp
  char **v3; // rbx
  __int64 i; // rdi
  char *v5; // rcx

  v1 = *a1;
  if ( *a1 != nullptr )
  {
    v3 = off_1804B8290;
    for ( i = 69; i != 0; --i )
    {
      v5 = *(char **)((char *)v3 + v1 - (_BYTE *)off_1804B8290);
      if ( v5 != *v3 && v5 != nullptr )
        free(v5);
      ++v3;
    }
    free(v1);
    *a1 = nullptr;
  }
  return 0;
}
