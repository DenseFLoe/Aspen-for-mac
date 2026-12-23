// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_513(__int64 a1, int a2, __int64 a3)
{
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 16) = a2;
  return a1;
}
