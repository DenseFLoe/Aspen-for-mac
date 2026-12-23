_BYTE *__fastcall sub_180314030(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE v5[8]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE *v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  v7 = -2;
  v6 = (_BYTE *)sub_18031AF90(a1);
  v6[24] = 0;
  v6[25] = 0;
  try
  {
    sub_180315490(v5, v6 + 32, a2, a3, a4);
  }
  catch ( ... )
  {
    j_free(v6);
    throw;
  }
  return v6;
}
