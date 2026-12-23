__int64 __fastcall _check_float_string_0(__int64 a1, __int64 *a2, void **a3, void *a4, _DWORD *a5)
{
  __int64 v8; // rax
  void *v10; // rax

  if ( a1 == *a2 )
  {
    if ( *a3 == a4 )
    {
      v8 = calloc_crt(*a2, 2);
      *a3 = (void *)v8;
      if ( v8 == 0 )
        return 0;
      *a5 = 1;
      memmove(*a3, a4, *a2);
      *a2 *= 2;
    }
    else
    {
      v10 = recalloc_crt(*a3, *a2, 2u);
      if ( v10 == nullptr )
        return 0;
      *a3 = v10;
      *a2 *= 2;
    }
  }
  return 1;
}
