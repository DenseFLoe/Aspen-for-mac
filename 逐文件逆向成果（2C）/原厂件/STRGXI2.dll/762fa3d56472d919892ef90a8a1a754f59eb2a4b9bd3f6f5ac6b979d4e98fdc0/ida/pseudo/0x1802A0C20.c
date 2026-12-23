__int64 __fastcall sub_1802A0C20(__int64 a1, __int64 a2)
{
  sub_1802A1300(a1);
  *(_QWORD *)a1 = &CSecServerMarshaler::`vftable';
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = a2;
  return a1;
}
