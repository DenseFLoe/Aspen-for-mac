void __fastcall sub_1802B04A0(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    *(_BYTE *)(a1 + 40) = 0;
    sub_18028CF00((struct _RTL_CRITICAL_SECTION *)a1);
  }
  sub_18028BE20();
}
