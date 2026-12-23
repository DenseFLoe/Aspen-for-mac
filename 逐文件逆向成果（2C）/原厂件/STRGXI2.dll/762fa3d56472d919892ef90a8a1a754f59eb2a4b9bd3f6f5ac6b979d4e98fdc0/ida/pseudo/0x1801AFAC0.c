__int64 (__fastcall *sub_1801AFAC0())(_QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax
  _BYTE v1[416]; // [rsp+20h] [rbp-1B8h] BYREF

  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  result = qword_180559CC0;
  if ( qword_180559CC0 != nullptr )
    return (__int64 (__fastcall *)(_QWORD, _QWORD))qword_180559CC0(257, v1);
  return result;
}
