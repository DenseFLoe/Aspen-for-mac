__int64 __fastcall sub_1801AFB20(__int64 a1)
{
  *(_DWORD *)a1 = 1732584193;
  *(_DWORD *)(a1 + 4) = -271733879;
  *(_DWORD *)(a1 + 8) = -1732584194;
  *(_DWORD *)(a1 + 12) = 271733878;
  *(_QWORD *)(a1 + 16) = 0;
  return 0;
}
