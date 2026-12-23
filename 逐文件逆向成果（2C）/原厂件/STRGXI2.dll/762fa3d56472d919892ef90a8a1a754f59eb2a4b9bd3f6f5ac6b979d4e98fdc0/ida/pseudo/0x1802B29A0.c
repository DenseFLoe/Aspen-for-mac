__int64 __fastcall sub_1802B29A0(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+28h] [rbp-10h]

  v4 = recalloc(*(void **)a1, *(_DWORD *)(a1 + 16) + 1, 8u);
  if ( v4 == nullptr )
    return 0;
  *(_QWORD *)a1 = v4;
  v5 = recalloc(*(void **)(a1 + 8), *(_DWORD *)(a1 + 16) + 1, 8u);
  if ( v5 == nullptr )
    return 0;
  *(_QWORD *)(a1 + 8) = v5;
  sub_1802B6630(a1, *(unsigned int *)(a1 + 16), a2, a3);
  ++*(_DWORD *)(a1 + 16);
  return 1;
}
