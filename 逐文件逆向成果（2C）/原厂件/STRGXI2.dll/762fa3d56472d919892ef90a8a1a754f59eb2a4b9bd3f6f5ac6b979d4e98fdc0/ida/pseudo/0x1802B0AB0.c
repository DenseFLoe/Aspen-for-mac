struct Concurrency::details::ScheduleGroupSegmentBase *__fastcall Concurrency::details::ContextBase::GetScheduleGroupSegment(
        Concurrency::details::ContextBase *this)
{
  return *((struct Concurrency::details::ScheduleGroupSegmentBase **)this + 6);
}
