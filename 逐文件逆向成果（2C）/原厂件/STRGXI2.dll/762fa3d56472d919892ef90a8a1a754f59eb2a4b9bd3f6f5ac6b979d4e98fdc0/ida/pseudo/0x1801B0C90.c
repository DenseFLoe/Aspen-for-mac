__int64 __fastcall sub_1801B0C90(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebp
  __int64 v6; // rdi
  unsigned int (__fastcall *v7)(__int64, __int64, _QWORD); // rax
  __int64 v8; // rdi
  void *v9; // rsi
  char v10; // [rsp+20h] [rbp-8h]

  v4 = a1;
  if ( a3 == 0 )
    return 194;
  v6 = *(_QWORD *)(a3 + 8);
  if ( v6 == 0 )
    return 4294967294LL;
  v7 = *(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(a3 + 64);
  v8 = *(_QWORD *)(v6 + 16);
  v9 = *(void **)(a3 + 8);
  if ( v7 != nullptr && v7(a1, a2, *(_QWORD *)(a3 + 8)) != 0 )
    sub_1801EBB00(v4, (int)&off_1804E2F50, 192, 1, v10);
  if ( v9 != nullptr )
    free(v9);
  --*(_DWORD *)(a3 + 32);
  if ( v8 != 0 )
  {
    *(_QWORD *)(a3 + 24) = v8;
    *(_QWORD *)(a3 + 8) = v8;
    *(_QWORD *)(v8 + 8) = 0;
  }
  else
  {
    *(_QWORD *)(a3 + 24) = 0;
    *(_QWORD *)(a3 + 16) = 0;
    *(_QWORD *)(a3 + 8) = 0;
  }
  return 0;
}
