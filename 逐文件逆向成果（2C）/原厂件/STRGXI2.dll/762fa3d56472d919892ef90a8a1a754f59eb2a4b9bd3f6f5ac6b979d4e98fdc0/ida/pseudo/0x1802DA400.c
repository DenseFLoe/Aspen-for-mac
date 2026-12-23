void __fastcall sub_1802DA400(__int64 *a1, __int64 *a2, __int64 *a3)
{
  if ( (int)sub_180251B10((__int64)a2, a1) < 0 )
    sub_1802B1270(a2, a1);
  if ( (int)sub_180251B10((__int64)a3, a2) < 0 )
  {
    sub_1802B1270(a3, a2);
    if ( (int)sub_180251B10((__int64)a2, a1) < 0 )
      sub_1802B1270(a2, a1);
  }
}
