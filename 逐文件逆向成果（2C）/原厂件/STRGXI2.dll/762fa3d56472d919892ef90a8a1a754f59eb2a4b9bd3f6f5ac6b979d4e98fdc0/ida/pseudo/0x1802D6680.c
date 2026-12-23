// Hidden C++ exception states: #wind=3
__int64 sub_1802D6680()
{
  char v1; // [rsp+30h] [rbp-68h] BYREF
  char v2; // [rsp+31h] [rbp-67h] BYREF
  int v3; // [rsp+34h] [rbp-64h] BYREF
  void **v4[3]; // [rsp+38h] [rbp-60h] BYREF
  void **v5[4]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+70h] [rbp-28h] BYREF

  v5[3] = (void **)-2LL;
  sub_180294D40(qword_1804EE850);
  sub_180294D40(qword_1804EE890);
  sub_180247F00((__int64)v6);
  sub_180247F00((__int64)v4);
  sub_180247F00((__int64)v5);
  v2 = 0;
  v1 = 0;
  v3 = 0;
  if ( (unsigned __int8)sub_1802FB5A0(
                          (unsigned int)v6,
                          (unsigned int)v4,
                          (unsigned int)v5,
                          (unsigned int)&v2,
                          (__int64)&v3,
                          (__int64)&v1) != 0 )
  {
    byte_1804EE7C1 = v1;
    byte_1804EE7C0 = v2;
    sub_180294D90(qword_1804EE850, v5);
    sub_180294D90(qword_1804EE890, v4);
  }
  sub_180249010((__int64)v5);
  sub_180249010((__int64)v4);
  return sub_180249010((__int64)v6);
}
