// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_279(__int64 a1, __int64 a2, __int64 a3)
{
  **(_QWORD **)(a1 + 32) = a2;
  **(_QWORD **)(a1 + 64) = a2;
  **(_DWORD **)(a1 + 88) = a3 - a2;
  return a3 - a2;
}
