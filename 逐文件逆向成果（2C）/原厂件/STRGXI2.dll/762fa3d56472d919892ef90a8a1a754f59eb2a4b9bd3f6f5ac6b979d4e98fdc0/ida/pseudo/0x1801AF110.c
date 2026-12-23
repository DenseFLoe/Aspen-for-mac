__int64 (__fastcall *__fastcall sub_1801AF110(unsigned __int16 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  result = qword_180559C88;
  if ( qword_180559C88 != nullptr )
    return (__int64 (__fastcall *)(_QWORD))qword_180559C88(a1);
  return result;
}
