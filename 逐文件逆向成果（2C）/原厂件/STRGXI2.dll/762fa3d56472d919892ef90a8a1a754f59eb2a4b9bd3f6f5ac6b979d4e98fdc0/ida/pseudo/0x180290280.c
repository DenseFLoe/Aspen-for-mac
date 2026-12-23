// Hidden C++ exception states: #wind=1
__int64 sub_180290280()
{
  char v1; // [rsp+20h] [rbp-38h]
  char v2; // [rsp+21h] [rbp-37h] BYREF
  unsigned __int8 v3; // [rsp+22h] [rbp-36h]
  __int64 v4; // [rsp+28h] [rbp-30h]
  _QWORD v5[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = -2;
  v2 = 0;
  if ( (unsigned __int8)sub_180290EB0(&v2) == 0 )
    return 0;
  sub_180247F00((__int64)v5);
  if ( (unsigned __int8)sub_180291DF0(v5) != 0 && sub_180258080(v5) != 0 )
    v1 = sub_180291D40(v5);
  else
    v1 = 1;
  v3 = v1;
  sub_180249010((__int64)v5);
  return v3;
}
