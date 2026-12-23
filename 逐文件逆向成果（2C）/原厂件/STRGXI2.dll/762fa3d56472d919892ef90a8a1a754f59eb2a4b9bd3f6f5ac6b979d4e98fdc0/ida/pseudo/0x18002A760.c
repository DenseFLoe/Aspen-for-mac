__int64 (__fastcall *__fastcall sub_18002A760(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax
  _BYTE v2[128]; // [rsp+20h] [rbp-98h] BYREF

  sub_180026F30(a1, v2, 128);
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  result = qword_1804F3FC0;
  if ( qword_1804F3FC0 != nullptr )
    return (__int64 (__fastcall *)(_QWORD))qword_1804F3FC0(v2);
  return result;
}
