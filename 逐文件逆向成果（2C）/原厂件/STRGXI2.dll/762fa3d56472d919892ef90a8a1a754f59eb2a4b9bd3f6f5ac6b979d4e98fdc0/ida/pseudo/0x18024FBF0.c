// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_217(__int64 a1)
{
  __int64 v2; // [rsp+0h] [rbp-18h]

  --**(_DWORD **)(a1 + 88);
  v2 = **(_QWORD **)(a1 + 64);
  **(_QWORD **)(a1 + 64) = v2 + 1;
  return v2;
}
