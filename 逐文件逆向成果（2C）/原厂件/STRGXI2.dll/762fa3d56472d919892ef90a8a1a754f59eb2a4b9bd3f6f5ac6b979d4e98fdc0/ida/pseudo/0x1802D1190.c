void __fastcall Concurrency::details::SafePointMarker::Reset(Concurrency::details::SafePointMarker *this)
{
  *(_DWORD *)this = 0;
}
