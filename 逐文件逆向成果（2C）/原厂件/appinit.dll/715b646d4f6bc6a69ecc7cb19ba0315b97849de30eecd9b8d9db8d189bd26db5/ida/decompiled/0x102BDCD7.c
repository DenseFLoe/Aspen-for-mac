void __stdcall __crt_seh_guarded_call<void>::operator()<<lambda_e5124f882df8998aaf41531e079ba474>,<lambda_3e16ef9562a7dcce91392c22ab16ea36> &,<lambda_e25ca0880e6ef98be67edffd8c599615>>(
        int *a1,
        int a2,
        int *a3)
{
  int *i; // esi

  __acrt_lock(*a1);
  for ( i = (int *)&__acrt_current_locale_data; i != &enable_percent_n; ++i )
  {
    if ( (wchar_t **)*i != &__acrt_initial_locale_data )
      *i = _updatetlocinfoEx_nolock(i, &__acrt_initial_locale_data);
  }
  __acrt_unlock(*a3);
}
