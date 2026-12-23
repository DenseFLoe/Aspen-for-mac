__int64 __fastcall sub_180016B80(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64); // rax

  v1 = (__int64 (__fastcall *)(__int64))qword_1804EF6F0;
  if ( qword_1804EF6F0 == 0 )
  {
    v1 = (__int64 (__fastcall *)(__int64))sub_180017290(2);
    qword_1804EF6F0 = (__int64)v1;
  }
  return v1(a1);
}
