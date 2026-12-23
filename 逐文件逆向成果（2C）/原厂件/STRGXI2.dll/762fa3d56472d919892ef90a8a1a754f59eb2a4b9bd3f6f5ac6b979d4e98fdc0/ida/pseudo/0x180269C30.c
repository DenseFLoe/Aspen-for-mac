// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180269C30(unsigned int *a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+28h] [rbp-10h]

  v3 = -2;
  unknown_libname_832(v2);
  if ( a1[68] != 0 )
    sub_1803039B0(v2, a1[68], 0);
  if ( a1[69] != 0 )
    sub_1803039B0(v2, a1[69], 0);
  if ( a1[70] != 0 )
    sub_1803039B0(v2, a1[70], 0);
  if ( a1[140] != 0 )
    sub_1803039B0(v2, a1[140], 0);
  return sub_1802FEDF0(v2);
}
