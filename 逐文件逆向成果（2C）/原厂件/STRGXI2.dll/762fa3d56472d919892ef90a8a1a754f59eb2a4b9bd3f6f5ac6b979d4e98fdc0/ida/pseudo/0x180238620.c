__int64 __fastcall sub_180238620(__int64 a1, char a2)
{
  sub_1802F0610(a1, 0, 300000);
  *(_QWORD *)a1 = &ThreadedDeath::`vftable';
  *(_BYTE *)(a1 + 88) = a2;
  return a1;
}
