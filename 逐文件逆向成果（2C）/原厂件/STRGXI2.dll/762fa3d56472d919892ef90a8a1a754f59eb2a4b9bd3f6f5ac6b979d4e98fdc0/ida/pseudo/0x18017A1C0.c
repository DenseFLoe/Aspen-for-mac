__int64 (__fastcall *sub_18017A1C0())(_QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax
  _BYTE v1[416]; // [rsp+20h] [rbp-1B8h] BYREF

  if ( dword_18054A858 == 0 )
    sub_180178E30();
  result = qword_18054A840;
  if ( qword_18054A840 != nullptr )
    return (__int64 (__fastcall *)(_QWORD, _QWORD))qword_18054A840(257, v1);
  return result;
}
