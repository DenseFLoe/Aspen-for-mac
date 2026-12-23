__int64 __fastcall sub_18024C8F0(BSTR **a1, BSTR **a2)
{
  if ( *a1 == *a2 )
    return 0;
  if ( *a1 != nullptr )
  {
    if ( *a2 != nullptr )
      return sub_18024B6F0(*a1, *a2);
    else
      return (unsigned int)sub_1802559E0(a1) != 0;
  }
  else if ( (unsigned int)sub_1802559E0(a2) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 0;
  }
}
