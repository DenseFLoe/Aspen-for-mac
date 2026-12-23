struct Concurrency::details::VirtualProcessor::ClaimTicket *__fastcall Concurrency::details::VirtualProcessor::ClaimTicket::ClaimTicket(
        Concurrency::details::VirtualProcessor::ClaimTicket *this)
{
  *(_DWORD *)this = 0;
  return this;
}
