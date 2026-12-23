__int64 __fastcall sub_18025B7D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // [rsp+38h] [rbp+10h]

  v5 = a2;
  LOBYTE(a2) = 1;
  sub_18025F8D0(a1, a2);
  *(_QWORD *)a1 = &CustomLockJob::`vftable';
  *(_DWORD *)(a1 + 64) = v5;
  *(_QWORD *)(a1 + 72) = a3;
  return a1;
}
