volatile signed __int32 **__fastcall sub_18028BFE0(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  if ( a1 != a2 )
  {
    sub_18024D730(a1);
    *a1 = *a2;
    Concurrency::cancellation_token_source::~cancellation_token_source((Concurrency::cancellation_token_source *)a1);
  }
  return a1;
}
