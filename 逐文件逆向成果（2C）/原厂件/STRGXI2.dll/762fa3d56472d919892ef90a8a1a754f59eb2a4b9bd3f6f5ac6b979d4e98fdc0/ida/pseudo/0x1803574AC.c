// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_944(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 result; // rax

  --**(_DWORD **)(a1 + 80);
  v1 = *(__int64 **)(a1 + 56);
  result = *v1;
  *v1 += 2;
  return result;
}
