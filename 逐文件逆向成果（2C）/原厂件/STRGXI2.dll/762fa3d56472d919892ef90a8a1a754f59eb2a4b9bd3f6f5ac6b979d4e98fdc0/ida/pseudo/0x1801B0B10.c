__int64 __fastcall sub_1801B0B10(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  int v5; // edi
  __int64 result; // rax
  unsigned int (__fastcall *v7)(__int64, __int64, _QWORD); // rax
  char v8; // [rsp+20h] [rbp-8h]

  v3 = (_QWORD *)*a3;
  v5 = a1;
  if ( *a3 == 0 )
    return 194;
  if ( *v3 != 0 )
  {
    v7 = (unsigned int (__fastcall *)(__int64, __int64, _QWORD))v3[6];
    if ( v7 != nullptr && v7(a1, a2, *a3) != 0 )
      sub_1801EBB00(v5, (int)&off_1804E2F50, 191, 1, v8);
  }
  result = sub_1801B0E60(v5);
  if ( (_DWORD)result == 0 )
  {
    free(v3);
    *a3 = 0;
    return 0;
  }
  return result;
}
