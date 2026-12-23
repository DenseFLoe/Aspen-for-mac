// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_278(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  **(_QWORD **)(a1 + 32) = a2;
  **(_QWORD **)(a1 + 64) = a3;
  **(_DWORD **)(a1 + 88) = a4 - a3;
  return a4 - a3;
}
