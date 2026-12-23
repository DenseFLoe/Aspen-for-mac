__int64 __fastcall sub_18024C080(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // [rsp+20h] [rbp-28h]

  v2 = _InterlockedDecrement(a1 + 4);
  if ( v2 == 0 && a1 != nullptr )
    sub_18024B130((void *)a1, 1);
  return v2;
}
