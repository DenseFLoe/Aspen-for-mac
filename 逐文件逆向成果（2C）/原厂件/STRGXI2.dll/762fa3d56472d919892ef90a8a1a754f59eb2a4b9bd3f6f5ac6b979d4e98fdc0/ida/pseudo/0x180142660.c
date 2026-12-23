__int64 __fastcall sub_180142660(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int16 v8[8]; // [rsp+20h] [rbp-1A8h] BYREF
  _BYTE v9[304]; // [rsp+30h] [rbp-198h] BYREF
  _QWORD v10[2]; // [rsp+160h] [rbp-68h] BYREF
  char v11; // [rsp+170h] [rbp-58h]

  v8[0] = 17;
  if ( a1 == 0 || a4 == nullptr )
    return 30;
  if ( a3 != 0 )
  {
    if ( *a4 < 17 )
    {
      *a4 = 17;
      return 3501;
    }
    sub_180172620(v9);
    sub_180172670(v9, a1);
    v10[0] = 0;
    v10[1] = 0;
    v11 = 0;
    sub_180172790(v9, v10);
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int16 *))sub_18014B180)(v10, 8, a3, v8);
  }
  *a4 = 17;
  return 0;
}
