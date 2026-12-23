__int64 __fastcall sub_1800D0F40(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rsi
  __int64 v7; // rdi
  unsigned int (__fastcall *v8)(__int64, __int64, _QWORD *); // rax

  if ( a3 == 0 )
    return 194;
  if ( *(_QWORD *)(a3 + 8) == 0 )
    return 4294967294LL;
  v6 = *(_QWORD **)(a3 + 16);
  v7 = v6[1];
  v8 = *(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(a3 + 64);
  if ( v8 != nullptr && v8(a1, a2, v6) != 0 )
    sub_180081F10(a1, (__int64)&off_18049E840, 192, 1);
  if ( v6 != nullptr )
    free(v6);
  --*(_DWORD *)(a3 + 32);
  if ( v7 != 0 )
  {
    *(_QWORD *)(a3 + 24) = v7;
    *(_QWORD *)(a3 + 16) = v7;
    *(_QWORD *)(v7 + 16) = 0;
  }
  else
  {
    *(_QWORD *)(a3 + 24) = 0;
    *(_QWORD *)(a3 + 16) = 0;
    *(_QWORD *)(a3 + 8) = 0;
  }
  return 0;
}
