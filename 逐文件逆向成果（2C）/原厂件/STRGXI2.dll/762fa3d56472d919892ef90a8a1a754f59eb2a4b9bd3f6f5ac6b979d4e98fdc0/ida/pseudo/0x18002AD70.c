__int64 (__fastcall *__fastcall sub_18002AD70(const char *a1))(_QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax
  unsigned int v2[3]; // [rsp+24h] [rbp-24h] BYREF

  v2[0] = inet_addr(a1);
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  result = qword_1804F3FC8;
  if ( qword_1804F3FC8 != nullptr )
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1804F3FC8(v2, 4, 2);
  return result;
}
