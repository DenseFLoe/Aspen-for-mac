void __fastcall sub_180343564(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 != nullptr )
  {
    free(v2);
    *(_QWORD *)a1 = 0;
  }
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
}
