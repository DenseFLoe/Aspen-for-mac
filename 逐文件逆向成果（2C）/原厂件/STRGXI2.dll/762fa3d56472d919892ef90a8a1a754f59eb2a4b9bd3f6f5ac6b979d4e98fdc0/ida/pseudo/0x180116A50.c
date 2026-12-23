__int64 __fastcall sub_180116A50(__int64 a1)
{
  _DWORD *v2; // rax
  void *v3; // rcx
  int v4; // edx
  int v5; // r8d
  int v6; // r9d
  int v7; // r11d
  int v8; // r10d

  if ( a1 == 0 )
    return 3501;
  v2 = *(_DWORD **)a1;
  if ( *(_QWORD *)a1 == 0 )
    return 3501;
  v3 = *(void **)(a1 + 48);
  if ( v3 == nullptr )
    return 0;
  v4 = *(_DWORD *)(a1 + 56);
  if ( v4 == 0 )
    return 0;
  v5 = *(_DWORD *)(a1 + 60);
  if ( v5 == 0 )
    return 0;
  v6 = *(_DWORD *)(a1 + 64);
  if ( v6 == 0 )
    return 0;
  v7 = *(_DWORD *)(a1 + 68);
  if ( v7 == 0 )
    return 0;
  v8 = *(_DWORD *)(a1 + 72);
  if ( v8 == 0 )
    return 0;
  if ( v4 != *v2 || v5 != v2[1] || v6 != v2[2] || v7 != v2[3] || v8 != -1 )
    return 3524;
  sub_18002C920(v3);
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  return 0;
}
