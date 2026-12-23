_QWORD *__fastcall sub_1802604E0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *result; // rax

  result = (_QWORD *)unknown_libname_64(8, a2);
  if ( result != nullptr )
    *result = *a3;
  return result;
}
