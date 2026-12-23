void __fastcall Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(HANDLE *this)
{
  CloseHandle(*this);
}
