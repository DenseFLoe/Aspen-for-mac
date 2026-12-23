__int64 __fastcall sub_1800D0D80(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // rdi

  if ( a3 == 0 )
    return 194;
  v5 = *(_QWORD *)(a3 + 24);
  if ( v5 == *(_QWORD *)(a3 + 8) )
    return sub_1800D0E60(a1);
  if ( v5 == *(_QWORD *)(a3 + 16) )
    return sub_1800D0F40(a1);
  v6 = *(_QWORD *)(v5 + 8);
  v7 = *(_QWORD *)(v5 + 16);
  result = sub_1800D1610(a1);
  if ( (_DWORD)result == 0 )
  {
    --*(_DWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 24) = v7;
    *(_QWORD *)(v6 + 16) = v7;
    *(_QWORD *)(v7 + 8) = v6;
  }
  return result;
}
