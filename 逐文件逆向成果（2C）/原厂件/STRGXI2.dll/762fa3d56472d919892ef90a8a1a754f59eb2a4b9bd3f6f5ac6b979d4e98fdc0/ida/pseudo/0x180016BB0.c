__int64 __fastcall sub_180016BB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64, __int64); // rax
  unsigned int v9; // ebx

  v4 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_1804EF6E0;
  if ( qword_1804EF6E0 == 0 )
  {
    v4 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_180017290(0);
    qword_1804EF6E0 = (__int64)v4;
  }
  v9 = v4(a1, a2, a3, a4);
  WSASetLastError(v9);
  return v9;
}
