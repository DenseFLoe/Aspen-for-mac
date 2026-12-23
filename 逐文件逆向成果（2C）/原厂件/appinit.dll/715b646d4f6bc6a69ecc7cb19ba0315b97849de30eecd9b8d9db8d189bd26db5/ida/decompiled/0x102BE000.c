__int32 __acrt_set_locale_changed()
{
  return _InterlockedExchange(&__acrt_locale_changed_data, 1);
}
