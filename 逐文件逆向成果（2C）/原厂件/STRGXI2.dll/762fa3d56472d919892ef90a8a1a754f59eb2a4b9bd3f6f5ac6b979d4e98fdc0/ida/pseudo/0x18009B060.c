__int64 __fastcall sub_18009B060(char *a1, void *a2, int *a3)
{
  __int64 v7; // r8
  __int16 v8[8]; // [rsp+20h] [rbp-198h] BYREF
  _DWORD v9[76]; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v10[2]; // [rsp+160h] [rbp-58h] BYREF
  char v11; // [rsp+170h] [rbp-48h]

  v8[0] = 17;
  if ( a1 == nullptr || a3 == nullptr )
    return 30;
  if ( a2 != nullptr )
  {
    if ( *a3 < 17 )
    {
      *a3 = 17;
      return 3501;
    }
    sub_180028290(a1);
    sub_180028D60(a1, 35);
    sub_18002ECA0((__int64)v9);
    v7 = -1;
    do
      ++v7;
    while ( a1[v7] != 0 );
    sub_18002ECF0(v9, a1, v7);
    v10[0] = 0;
    v10[1] = 0;
    v11 = 0;
    sub_18002EE10((__int64)v9, v10);
    sub_180028010(v10, 8, a2, v8);
  }
  *a3 = 17;
  return 0;
}
