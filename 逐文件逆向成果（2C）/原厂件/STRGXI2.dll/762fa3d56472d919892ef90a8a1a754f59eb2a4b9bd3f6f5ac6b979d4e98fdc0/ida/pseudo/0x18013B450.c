__int64 __fastcall sub_18013B450(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1732584193;
  *(_DWORD *)(a1 + 12) = -271733879;
  *(_DWORD *)(a1 + 16) = -1732584194;
  *(_DWORD *)(a1 + 20) = 271733878;
  *(_QWORD *)a1 = 0;
  return 0;
}
