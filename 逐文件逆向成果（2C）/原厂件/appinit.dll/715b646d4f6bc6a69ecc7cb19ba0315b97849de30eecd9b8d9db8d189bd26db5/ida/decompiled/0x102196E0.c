void __stdcall sub_102196E0(int a1)
{
  int v2; // [esp+Ch] [ebp+8h]

  while ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) != 0 )
      free(*(void **)(a1 + 20));
    if ( *(_DWORD *)(a1 + 24) != 0 )
      free(*(void **)(a1 + 24));
    v2 = *(_DWORD *)(a1 + 28);
    free((void *)a1);
    a1 = v2;
  }
}
