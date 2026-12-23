// Microsoft VisualC v7/14 64bit runtime
const char *__fastcall unknown_libname_1138(__int64 a1)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *(_QWORD *)(a1 + 8) != 0 )
    return *(const char **)(a1 + 8);
  return result;
}
