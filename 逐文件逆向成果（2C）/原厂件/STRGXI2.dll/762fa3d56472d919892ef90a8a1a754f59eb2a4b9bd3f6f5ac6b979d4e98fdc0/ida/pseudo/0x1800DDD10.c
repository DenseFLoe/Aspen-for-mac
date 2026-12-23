__int64 (__fastcall *__fastcall sub_1800DDD10(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  sub_1800DD260();
  result = qword_180533050;
  if ( qword_180533050 != nullptr )
    return (__int64 (__fastcall *)(_QWORD))qword_180533050(a1);
  return result;
}
