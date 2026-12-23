__int64 __fastcall sub_1800D0C30(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, int a5)
{
  unsigned int (__fastcall *v9)(__int64, __int64, _QWORD); // rax

  if ( a3 == nullptr )
    return 194;
  if ( a3[1] == 0 )
    return 4294967294LL;
  if ( a5 == 1 )
  {
    v9 = (unsigned int (__fastcall *)(__int64, __int64, _QWORD))a3[8];
    if ( v9 != nullptr && v9(a1, a2, a3[3]) != 0 )
      sub_180081F10(a1, (__int64)&off_18049E840, 192, 1);
  }
  *(_QWORD *)a3[3] = a4;
  return 0;
}
