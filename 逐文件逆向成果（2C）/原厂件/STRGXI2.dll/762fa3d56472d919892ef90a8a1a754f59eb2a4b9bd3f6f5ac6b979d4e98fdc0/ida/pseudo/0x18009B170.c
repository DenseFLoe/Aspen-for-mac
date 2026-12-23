__int64 __fastcall sub_18009B170(char *a1, unsigned int a2, void *a3, int *a4)
{
  __int16 v9[8]; // [rsp+20h] [rbp-1A8h] BYREF
  _DWORD v10[76]; // [rsp+30h] [rbp-198h] BYREF
  _QWORD v11[2]; // [rsp+160h] [rbp-68h] BYREF
  char v12; // [rsp+170h] [rbp-58h]

  v9[0] = 17;
  if ( a1 == nullptr || a4 == nullptr )
    return 30;
  if ( a3 != nullptr )
  {
    if ( *a4 < 17 )
    {
      *a4 = 17;
      return 3501;
    }
    sub_18002ECA0((__int64)v10);
    sub_18002ECF0(v10, a1, a2);
    v11[0] = 0;
    v11[1] = 0;
    v12 = 0;
    sub_18002EE10((__int64)v10, v11);
    sub_180028010(v11, 8, a3, v9);
  }
  *a4 = 17;
  return 0;
}
