// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025C4F0(__int64 a1, int a2, __int64 a3, int a4)
{
  sub_1802F06C0(a1, (unsigned int)(60000 * a2));
  *(_QWORD *)a1 = &IdleThread::`vftable';
  unknown_libname_829(a1 + 96);
  *(_BYTE *)(a1 + 136) = 1;
  *(_QWORD *)(a1 + 144) = a3;
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 156) = a4;
  return a1;
}
