void __fastcall _clean_type_info_names_internal(__int64 a1)
{
  __int64 i; // rbx
  __int64 v3; // rdi

  lock(14);
  for ( i = *(_QWORD *)(a1 + 8); i != 0; i = v3 )
  {
    v3 = *(_QWORD *)(i + 8);
    free(*(void **)i);
    free((void *)i);
  }
  unlock(14);
}
