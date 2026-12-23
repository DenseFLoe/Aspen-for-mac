__int64 __fastcall sub_180090730(int *a1, char *a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rdi

  if ( a2 == nullptr )
    return 11;
  *a2 = 0;
  if ( a1 == nullptr )
    return 11;
  v6 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v7 = v6;
  if ( v6 == 0 )
    return 9;
  if ( a3 != 0 )
  {
    result = sub_1800824D0(v6, 0, a2, a3);
    if ( (_DWORD)result == 0 )
      return sub_180082280(v7, 1);
  }
  else
  {
    sub_180081F10(v6, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
  return result;
}
