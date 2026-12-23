__int64 (__fastcall *__fastcall sub_180179320(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax
  _BYTE v2[128]; // [rsp+20h] [rbp-98h] BYREF

  sub_180147990(a1, v2, 128);
  if ( dword_18054A858 == 0 )
    sub_180178E30();
  result = qword_18054A828;
  if ( qword_18054A828 != nullptr )
    return (__int64 (__fastcall *)(_QWORD))qword_18054A828(v2);
  return result;
}
