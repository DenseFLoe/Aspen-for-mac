__int64 __fastcall sub_180016C20(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64, __int64, __int64, __int64, int); // rax
  unsigned int v12; // ebx

  v7 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64, int))qword_1804EF6E8;
  if ( qword_1804EF6E8 == 0 )
  {
    v7 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64, int))sub_180017290(1);
    qword_1804EF6E8 = (__int64)v7;
  }
  v12 = v7(a1, a2, a3, a4, a5, a6, a7);
  WSASetLastError(v12);
  return v12;
}
