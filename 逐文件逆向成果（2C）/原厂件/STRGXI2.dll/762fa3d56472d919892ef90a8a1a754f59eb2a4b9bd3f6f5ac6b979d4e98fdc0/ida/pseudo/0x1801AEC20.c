__int64 (__fastcall *__fastcall sub_1801AEC20(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax
  _BYTE v2[128]; // [rsp+20h] [rbp-98h] BYREF

  sub_1801ACBC0(a1, v2, 128);
  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  result = qword_180559CA8;
  if ( qword_180559CA8 != nullptr )
    return (__int64 (__fastcall *)(_QWORD))qword_180559CA8(v2);
  return result;
}
