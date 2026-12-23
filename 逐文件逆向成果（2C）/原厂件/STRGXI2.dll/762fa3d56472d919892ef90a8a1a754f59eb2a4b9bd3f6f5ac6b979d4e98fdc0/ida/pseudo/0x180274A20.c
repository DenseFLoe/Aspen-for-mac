void __fastcall Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(BSTR *this)
{
  SysFreeString(*this);
}
