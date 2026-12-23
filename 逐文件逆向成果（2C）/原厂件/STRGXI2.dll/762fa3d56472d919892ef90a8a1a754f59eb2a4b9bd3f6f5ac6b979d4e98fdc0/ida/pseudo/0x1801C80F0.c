__int64 (__fastcall *__fastcall sub_1801C80F0(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  sub_1801C7720();
  result = qword_180559DB8;
  if ( qword_180559DB8 != nullptr )
    return (__int64 (__fastcall *)(_QWORD))qword_180559DB8(a1);
  return result;
}
