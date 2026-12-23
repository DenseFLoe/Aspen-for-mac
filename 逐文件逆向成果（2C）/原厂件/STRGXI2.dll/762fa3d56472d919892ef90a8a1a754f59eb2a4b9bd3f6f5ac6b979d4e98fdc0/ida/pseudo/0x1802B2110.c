__int64 __fastcall sub_1802B2110(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = a2;
  return a1;
}
