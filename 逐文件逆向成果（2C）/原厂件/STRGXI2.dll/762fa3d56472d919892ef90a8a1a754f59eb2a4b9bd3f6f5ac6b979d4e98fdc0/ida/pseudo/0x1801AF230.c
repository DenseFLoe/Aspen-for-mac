__int64 (__fastcall *__fastcall sub_1801AF230(const char *a1))(_QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax
  unsigned int v2[3]; // [rsp+24h] [rbp-24h] BYREF

  v2[0] = inet_addr(a1);
  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  result = qword_180559CB0;
  if ( qword_180559CB0 != nullptr )
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_180559CB0(v2, 4, 2);
  return result;
}
