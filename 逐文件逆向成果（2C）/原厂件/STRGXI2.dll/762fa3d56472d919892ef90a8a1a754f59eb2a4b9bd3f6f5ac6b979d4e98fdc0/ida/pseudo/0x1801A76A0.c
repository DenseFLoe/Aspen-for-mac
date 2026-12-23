__int64 __fastcall sub_1801A76A0(__int64 a1, int a2, __int64 a3, int *a4)
{
  __int16 v8[8]; // [rsp+20h] [rbp-198h] BYREF
  _BYTE v9[304]; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v10[2]; // [rsp+160h] [rbp-58h] BYREF
  char v11; // [rsp+170h] [rbp-48h]

  v8[0] = 17;
  if ( a1 == 0 || a4 == nullptr || a3 == 0 || a2 <= 0 || *a4 < 17 )
    return 4294967294LL;
  sub_1801EFB60(v9);
  sub_1801EFBB0(v9, a1);
  v10[0] = 0;
  v10[1] = 0;
  v11 = 0;
  sub_1801EFCD0(v9, v10);
  sub_1801ABBB0(v10, 8, a3, v8);
  *a4 = 17;
  return 0;
}
