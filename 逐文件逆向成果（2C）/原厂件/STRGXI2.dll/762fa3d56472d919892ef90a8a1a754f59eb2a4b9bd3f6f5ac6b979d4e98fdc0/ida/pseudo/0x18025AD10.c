__int64 __fastcall sub_18025AD10(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  LOBYTE(a2) = 1;
  sub_18025F8D0(a1, a2);
  *(_QWORD *)a1 = &FingerprintJob::`vftable';
  *(_DWORD *)(a1 + 64) = v8;
  *(_QWORD *)(a1 + 72) = a3;
  *(_QWORD *)(a1 + 80) = a4;
  *(_QWORD *)(a1 + 88) = a5;
  *(_QWORD *)(a1 + 96) = a6;
  return a1;
}
