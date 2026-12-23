void __fastcall sub_180343380(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 80);
  if ( v2 != nullptr )
  {
    free(v2);
    *(_QWORD *)(a1 + 80) = 0;
  }
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
}
