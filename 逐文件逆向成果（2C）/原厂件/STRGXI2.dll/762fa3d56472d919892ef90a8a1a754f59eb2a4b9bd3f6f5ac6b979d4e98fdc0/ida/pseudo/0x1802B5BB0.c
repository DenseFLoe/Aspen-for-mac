__int64 __fastcall sub_1802B5BB0(__int64 a1)
{
  __int64 v2; // [rsp+0h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  return v2;
}
