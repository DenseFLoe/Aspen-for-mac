// Microsoft VisualC v7/14 64bit runtime
_QWORD *__fastcall unknown_libname_845(__int64 a1)
{
  _QWORD *result; // rax
  void *v3; // rdx

  result = operator new(0x10u);
  if ( result != nullptr )
  {
    v3 = qword_18054F1C8;
    result[1] = a1;
    *result = v3;
  }
  qword_18054F1C8 = result;
  return result;
}
