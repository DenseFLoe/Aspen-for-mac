__int64 __fastcall sub_180142550(__int64 a1, __int64 a2, int *a3)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int16 v9[8]; // [rsp+20h] [rbp-198h] BYREF
  _BYTE v10[304]; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v11[2]; // [rsp+160h] [rbp-58h] BYREF
  char v12; // [rsp+170h] [rbp-48h]

  v9[0] = 17;
  if ( a1 == 0 || a3 == nullptr )
    return 30;
  if ( a2 != 0 )
  {
    if ( *a3 < 17 )
    {
      *a3 = 17;
      return 3501;
    }
    sub_18014B400(a1);
    LOBYTE(v7) = 35;
    sub_18014C000(a1, v7);
    sub_180172620(v10);
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(a1 + v8) != 0 );
    sub_180172670(v10, a1);
    v11[0] = 0;
    v11[1] = 0;
    v12 = 0;
    sub_180172790(v10, v11);
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int16 *))sub_18014B180)(v11, 8, a2, v9);
  }
  *a3 = 17;
  return 0;
}
