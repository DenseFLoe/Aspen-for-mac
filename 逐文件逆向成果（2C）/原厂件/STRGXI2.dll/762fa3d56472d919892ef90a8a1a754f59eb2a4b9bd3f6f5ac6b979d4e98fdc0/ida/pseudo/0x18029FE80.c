// Hidden C++ exception states: #wind=6
void __fastcall Concurrency::details::SchedulerBase::NumaInformation::~NumaInformation(
        Concurrency::details::SchedulerBase::NumaInformation *this)
{
  sub_180247970((Concurrency::details::SchedulerBase::NumaInformation *)((char *)this + 16));
  sub_180247970((Concurrency::details::SchedulerBase::NumaInformation *)((char *)this + 48));
  sub_180247970((Concurrency::details::SchedulerBase::NumaInformation *)((char *)this + 80));
  sub_180247970((Concurrency::details::SchedulerBase::NumaInformation *)((char *)this + 112));
  sub_180247970((Concurrency::details::SchedulerBase::NumaInformation *)((char *)this + 152));
  sub_180247970((Concurrency::details::SchedulerBase::NumaInformation *)((char *)this + 184));
  *(_DWORD *)this = 0;
  sub_180249650((Concurrency::details::SchedulerBase::NumaInformation *)((char *)this + 48), &Default);
  *((_DWORD *)this + 2) = 0;
  sub_180249650((Concurrency::details::SchedulerBase::NumaInformation *)((char *)this + 16), &Default);
  sub_180249650((Concurrency::details::SchedulerBase::NumaInformation *)((char *)this + 80), &Default);
  *((_DWORD *)this + 1) = 0;
}
