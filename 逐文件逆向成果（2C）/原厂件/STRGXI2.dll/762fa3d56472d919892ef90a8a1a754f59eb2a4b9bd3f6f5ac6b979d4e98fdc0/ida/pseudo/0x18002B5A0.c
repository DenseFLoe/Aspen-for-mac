__int64 (__fastcall *sub_18002B5A0())(_QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax
  _BYTE v1[416]; // [rsp+20h] [rbp-1B8h] BYREF

  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  result = qword_1804F3FD8;
  if ( qword_1804F3FD8 != nullptr )
    return (__int64 (__fastcall *)(_QWORD, _QWORD))qword_1804F3FD8(257, v1);
  return result;
}
