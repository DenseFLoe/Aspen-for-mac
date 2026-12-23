__int64 __fastcall sub_180260620(__int64 a1)
{
  __int64 v1; // rax
  __int64 result; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a1 + 8) - 8LL;
  v1 = sub_180260090(a1, (__int64)v3);
  sub_18025FE60(v1, v4);
  result = *(_QWORD *)(a1 + 8) - 8LL;
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
