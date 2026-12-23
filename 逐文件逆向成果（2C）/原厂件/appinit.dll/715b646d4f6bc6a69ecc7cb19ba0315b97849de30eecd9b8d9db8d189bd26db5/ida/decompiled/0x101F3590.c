void __thiscall Concurrency::details::_Cancellation_beacon::_Lower(volatile signed __int32 **this)
{
  _InterlockedDecrement(*this);
}
