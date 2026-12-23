__int64 __fastcall sub_180247FF0(__int64 a1, const CHAR *a2)
{
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = sub_18000AE00(a2);
  return a1;
}
