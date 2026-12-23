// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802F0610(__int64 a1, char a2, int a3)
{
  *(_QWORD *)a1 = &ThreadObject::`vftable';
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 10) = a2;
  unknown_libname_829((struct _RTL_CRITICAL_SECTION *)(a1 + 16));
  sub_1802F0580((HANDLE *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a3;
  sub_1802F05E0((HANDLE *)(a1 + 80));
  return a1;
}
