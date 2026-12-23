__int64 __fastcall sub_180237F50(__int64 a1)
{
  __int64 v1; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-20h]

  v1 = sub_180235ED0(a1, (__int64)v3);
  v4 = sub_180237E60(v1);
  if ( v4 > 1 )
    return v4 - 1;
  else
    return 1;
}
