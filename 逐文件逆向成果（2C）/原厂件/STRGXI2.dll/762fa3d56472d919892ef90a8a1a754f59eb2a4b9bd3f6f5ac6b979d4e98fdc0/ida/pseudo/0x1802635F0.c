bool __fastcall Concurrency::details::SchedulerBase::SchedulerBase(
        Concurrency::details::SchedulerBase *this,
        const struct Concurrency::SchedulerPolicy *a2)
{
  bool result; // al
  int v3; // [rsp+24h] [rbp-34h]
  unsigned int v4; // [rsp+28h] [rbp-30h]
  unsigned int v5; // [rsp+2Ch] [rbp-2Ch]
  int v6; // [rsp+30h] [rbp-28h]

  try
  {
    if ( sub_180262DA0((__int64)this) )
    {
      v5 = sub_180262E50((__int64)this, *(_DWORD *)a2);
      v6 = sub_1802631F0((__int64)this);
      v4 = *((_DWORD *)this + 126);
      v3 = v5 / v4;
      if ( (int)(v5 % v4) >= 1 )
        ++v3;
      *(_DWORD *)a2 = v3 - v6;
      sub_180260870((__time64_t *)this + 69);
      result = *(int *)a2 > 0 && v3 > v6;
    }
    else
    {
      result = true;
    }
  }
  catch ( ... )
  {
    return true;
  }
  return result;
}
