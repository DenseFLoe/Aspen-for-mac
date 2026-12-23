__int64 (__fastcall *__fastcall sub_180179810(unsigned __int16 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  if ( dword_18054A858 == 0 )
    sub_180178E30();
  result = qword_18054A808;
  if ( qword_18054A808 != nullptr )
    return (__int64 (__fastcall *)(_QWORD))qword_18054A808(a1);
  return result;
}
