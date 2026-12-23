__int64 __fastcall sub_1802A0EA0(__int64 a1)
{
  unsigned __int32 v2; // [rsp+20h] [rbp-28h]

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( v2 == 0 && a1 != 0 )
    sub_1802A1330(a1, 1);
  return v2;
}
