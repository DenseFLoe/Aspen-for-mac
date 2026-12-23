__int64 (__fastcall *__fastcall sub_180179930(const char *a1))(_QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax
  unsigned int v2[3]; // [rsp+24h] [rbp-24h] BYREF

  v2[0] = inet_addr(a1);
  if ( dword_18054A858 == 0 )
    sub_180178E30();
  result = qword_18054A830;
  if ( qword_18054A830 != nullptr )
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_18054A830(v2, 4, 2);
  return result;
}
