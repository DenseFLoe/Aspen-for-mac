__int64 __fastcall sub_1802D7A30(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 8) - 32 * a2;
  sub_18024CA80(a1, v3, *(_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = v3;
  return a1;
}
