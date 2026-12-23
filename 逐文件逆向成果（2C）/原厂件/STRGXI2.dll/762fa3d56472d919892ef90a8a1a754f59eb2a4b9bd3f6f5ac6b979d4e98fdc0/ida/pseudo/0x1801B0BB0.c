__int64 __fastcall sub_1801B0BB0(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // rdi

  if ( a3 == 0 )
    return 194;
  v5 = *(_QWORD *)(a3 + 24);
  if ( v5 == *(_QWORD *)(a3 + 8) )
    return sub_1801B0C90(a1);
  if ( v5 == *(_QWORD *)(a3 + 16) )
    return sub_1801B0D70(a1);
  v6 = *(_QWORD *)(v5 + 8);
  v7 = *(_QWORD *)(v5 + 16);
  result = sub_1801B1440(a1);
  if ( (_DWORD)result == 0 )
  {
    --*(_DWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 24) = v7;
    *(_QWORD *)(v6 + 16) = v7;
    *(_QWORD *)(v7 + 8) = v6;
  }
  return result;
}
