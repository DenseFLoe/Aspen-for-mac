volatile signed __int32 **__fastcall sub_18024D730(volatile signed __int32 **a1)
{
  volatile signed __int32 **result; // rax

  result = a1;
  if ( *a1 != nullptr )
  {
    sub_18024C080(*a1);
    *a1 = nullptr;
    return a1;
  }
  return result;
}
