__int64 __fastcall sub_1800D0CE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 result; // rax
  unsigned int (__fastcall *v7)(__int64, __int64, _QWORD); // rax

  v3 = (_QWORD *)*a3;
  if ( *a3 == 0 )
    return 194;
  if ( *v3 != 0 )
  {
    v7 = (unsigned int (__fastcall *)(__int64, __int64, _QWORD))v3[6];
    if ( v7 != nullptr && v7(a1, a2, *a3) != 0 )
      sub_180081F10(a1, (__int64)&off_18049E840, 191, 1);
  }
  result = sub_1800D1030(a1);
  if ( (_DWORD)result == 0 )
  {
    free(v3);
    *a3 = 0;
    return 0;
  }
  return result;
}
