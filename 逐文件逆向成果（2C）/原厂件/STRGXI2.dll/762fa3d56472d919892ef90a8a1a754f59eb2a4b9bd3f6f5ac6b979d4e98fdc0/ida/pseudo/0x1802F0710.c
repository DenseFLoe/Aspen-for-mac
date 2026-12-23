void __fastcall Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(
        HANDLE *this)
{
  if ( *this != nullptr )
    CloseHandle(*this);
  *this = nullptr;
}
