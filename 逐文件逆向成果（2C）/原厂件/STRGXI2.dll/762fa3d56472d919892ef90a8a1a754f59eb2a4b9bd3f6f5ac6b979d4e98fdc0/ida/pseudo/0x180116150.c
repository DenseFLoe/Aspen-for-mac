__int64 __fastcall sub_180116150(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 result; // rax

  if ( a1 != 0 )
  {
    v2 = *(void **)a1;
    if ( v2 != nullptr )
    {
      free(v2);
      *(_QWORD *)a1 = 0;
    }
    v3 = *(void **)(a1 + 8);
    if ( v3 != nullptr )
    {
      free(v3);
      *(_QWORD *)(a1 + 8) = 0;
    }
    v4 = *(void **)(a1 + 16);
    if ( v4 != nullptr )
    {
      free(v4);
      *(_QWORD *)(a1 + 16) = 0;
    }
    v5 = *(void **)(a1 + 24);
    if ( v5 != nullptr )
    {
      free(v5);
      *(_QWORD *)(a1 + 24) = 0;
    }
    v6 = *(void **)(a1 + 32);
    if ( v6 != nullptr )
    {
      free(v6);
      *(_QWORD *)(a1 + 32) = 0;
    }
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 32) = 0;
    return 0;
  }
  return result;
}
