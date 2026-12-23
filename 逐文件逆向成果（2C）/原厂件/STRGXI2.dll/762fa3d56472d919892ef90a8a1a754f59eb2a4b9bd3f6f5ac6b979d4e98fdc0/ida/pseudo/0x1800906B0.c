__int64 __fastcall sub_1800906B0(int *a1, FILE *a2)
{
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rbx

  if ( a1 == nullptr )
    return 11;
  v4 = (_QWORD *)sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v5 = (__int64)v4;
  if ( v4 == nullptr )
    return 9;
  result = sub_180082690(v4, a2, 0);
  if ( (_DWORD)result == 0 )
    return sub_180082210(v5);
  return result;
}
