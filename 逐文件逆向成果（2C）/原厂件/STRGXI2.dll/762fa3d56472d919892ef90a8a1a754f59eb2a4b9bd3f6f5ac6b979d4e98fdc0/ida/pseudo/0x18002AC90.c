__int64 (__fastcall *__fastcall sub_18002AC90(unsigned int a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  result = qword_1804F3FA8;
  if ( qword_1804F3FA8 != nullptr )
    return (__int64 (__fastcall *)(_QWORD))qword_1804F3FA8(a1);
  return result;
}
