__int64 __fastcall sub_1802CFED0(const struct std::_Container_base0 *a1, __int64 *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v4[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF
  __int64 v6; // [rsp+48h] [rbp-10h]

  sub_1802CF570(a1, &v5, a2);
  v3[0] = 0;
  sub_1802CB160(v5, v6, v3);
  v3[1] = v6;
  v3[2] = v5;
  sub_1802CF5B0(
    (__int64 *)a1,
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v4,
    v5,
    v6);
  return v3[0];
}
