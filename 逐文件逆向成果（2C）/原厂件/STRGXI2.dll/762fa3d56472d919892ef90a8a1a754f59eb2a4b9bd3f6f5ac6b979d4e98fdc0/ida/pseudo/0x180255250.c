// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_259(__int64 a1, int a2)
{
  __int64 result; // rax

  **(_DWORD **)(a1 + 80) -= a2;
  result = **(_QWORD **)(a1 + 56) + a2;
  **(_QWORD **)(a1 + 56) = result;
  return result;
}
