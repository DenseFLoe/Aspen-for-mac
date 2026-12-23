__int64 __fastcall sub_1801B0C40(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rbx

  if ( a3 == 0 )
    return 194;
  v5 = *(_QWORD *)(a3 + 64);
  *(_QWORD *)(a3 + 64) = 0;
  result = sub_1801B0BB0(a1, a2, a3);
  *(_QWORD *)(a3 + 64) = v5;
  return result;
}
