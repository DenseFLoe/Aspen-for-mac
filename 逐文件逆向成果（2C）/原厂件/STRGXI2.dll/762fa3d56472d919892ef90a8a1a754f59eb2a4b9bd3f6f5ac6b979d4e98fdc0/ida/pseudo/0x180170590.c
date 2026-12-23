__int64 __fastcall sub_180170590(char *a1, void *a2, int *a3)
{
  __int64 v6; // r8
  __int16 v8[8]; // [rsp+20h] [rbp-188h] BYREF
  _BYTE v9[304]; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v10[2]; // [rsp+160h] [rbp-48h] BYREF
  char v11; // [rsp+170h] [rbp-38h]

  v8[0] = 17;
  if ( a1 == nullptr || a3 == nullptr || a2 == nullptr || *a3 < 17 )
    return 4294967294LL;
  sub_18014B400(a1);
  sub_18014C000(a1, 35);
  sub_180172620(v9);
  v6 = -1;
  do
    ++v6;
  while ( a1[v6] != 0 );
  sub_180172670(v9, a1);
  v10[0] = 0;
  v10[1] = 0;
  v11 = 0;
  sub_180172790(v9, v10);
  sub_18014B180(v10, 8, a2, v8);
  *a3 = 17;
  return 0;
}
