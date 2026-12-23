__int64 __fastcall sub_18027FEB0(void ***a1)
{
  __int64 v2; // [rsp+20h] [rbp-38h]
  __int64 v3; // [rsp+28h] [rbp-30h]
  _BYTE v4[8]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v5[8]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v6[24]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)sub_180253230(
                    a1,
                    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v4);
  v3 = *(_QWORD *)sub_18027C3D0(
                    (__int64 *)a1,
                    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v5);
  return sub_180281C70(a1, v6, v3, v2);
}
