__int64 __fastcall sub_180317E60(__int64 *a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+28h] [rbp-40h] BYREF
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int64 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  _BYTE v8[24]; // [rsp+50h] [rbp-18h] BYREF
  int v10; // [rsp+78h] [rbp+10h] BYREF

  v10 = a2;
  v7 = -2;
  try
  {
    sub_18031BDF0(a1, &v3, &v10);
    v4 = *a1;
    v5 = v4;
    result = v3 != v4;
    if ( v3 != v4 )
    {
      v6 = v3;
      result = sub_18031B730(a1, v8, v3);
    }
  }
  catch ( ... )
  {
  }
  return result;
}
