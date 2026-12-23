_BOOL8 __fastcall sub_1802F1710(__int64 a1)
{
  bool v2; // [rsp+20h] [rbp-18h]

  v2 = false;
  if ( sub_1802F0D60(a1) )
  {
    sub_1802F0ED0(a1);
    *(_BYTE *)(a1 + 8) = 0;
    sub_1802F1970(a1);
    Concurrency::details::_Task_impl_base::_SetScheduledEvent((Concurrency::details::_Task_impl_base *)a1);
    v2 = (unsigned __int8)sub_1802F19D0(a1 + 56, *(unsigned int *)(a1 + 76)) != 0;
    sub_1802F0B70(a1);
  }
  return v2;
}
