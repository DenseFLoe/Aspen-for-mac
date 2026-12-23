__int64 __fastcall sub_1802F06C0(__int64 a1, int a2)
{
  sub_1802F0610(a1, 0, 300000);
  *(_QWORD *)a1 = &TimedExecutionThread::`vftable';
  *(_DWORD *)(a1 + 88) = a2;
  return a1;
}
