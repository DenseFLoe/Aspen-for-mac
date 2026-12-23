Concurrency::details::UMSFreeThreadProxyFactory *__fastcall sub_18025A9A0(
        Concurrency::details::UMSFreeThreadProxyFactory *a1,
        char a2)
{
  Concurrency::details::UMSFreeThreadProxyFactory::~UMSFreeThreadProxyFactory(a1);
  if ( (a2 & 1) != 0 )
    j_free(a1);
  return a1;
}
