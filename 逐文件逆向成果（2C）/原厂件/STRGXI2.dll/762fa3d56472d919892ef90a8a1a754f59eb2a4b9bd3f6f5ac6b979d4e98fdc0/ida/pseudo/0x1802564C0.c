// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_268(__int64 a1, int a2)
{
  __int64 result; // rax

  **(_DWORD **)(a1 + 88) -= a2;
  result = **(_QWORD **)(a1 + 64) + a2;
  **(_QWORD **)(a1 + 64) = result;
  return result;
}
