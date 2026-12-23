__int64 __fastcall sub_1802CA3D0(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  unsigned __int8 v4; // [rsp+20h] [rbp-38h]
  _QWORD v5[2]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v6[8]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v8[16]; // [rsp+48h] [rbp-10h] BYREF

  v4 = 0;
  if ( a2 != 0 )
  {
    sub_1802CF320(a1, v5);
    while ( 1 )
    {
      v2 = (_QWORD *)sub_1802CF540(a1, v7);
      if ( !sub_1802B0840(v5, v2) )
        break;
      if ( *(_DWORD *)sub_1802CDCC0(v5) == a2 )
      {
        v5[1] = v5[0];
        sub_1802CFF50(a1, v8, v5[0]);
        return 1;
      }
      sub_1802CDE80(v5, v6, 0);
    }
    return 1;
  }
  return v4;
}
