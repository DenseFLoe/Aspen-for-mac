Concurrency::details::UMSFreeThreadProxyFactory *__fastcall Concurrency::details::UMSFreeThreadProxyFactory::`scalar deleting destructor'(
        Concurrency::details::UMSFreeThreadProxyFactory *this,
        char a2)
{
  Concurrency::details::UMSFreeThreadProxyFactory::~UMSFreeThreadProxyFactory(this);
  if ( (a2 & 1) != 0 )
    j_free(this);
  return this;
}
