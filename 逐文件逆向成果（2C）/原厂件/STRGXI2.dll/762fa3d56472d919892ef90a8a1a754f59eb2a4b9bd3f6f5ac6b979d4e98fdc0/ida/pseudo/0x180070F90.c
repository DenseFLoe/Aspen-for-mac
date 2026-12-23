struct Concurrency::details::UMSFreeVirtualProcessorRoot *__fastcall Concurrency::details::UMSThreadProxy::GetVirtualProcessorRoot(
        Concurrency::details::UMSThreadProxy *this)
{
  return *((struct Concurrency::details::UMSFreeVirtualProcessorRoot **)this + 8);
}
