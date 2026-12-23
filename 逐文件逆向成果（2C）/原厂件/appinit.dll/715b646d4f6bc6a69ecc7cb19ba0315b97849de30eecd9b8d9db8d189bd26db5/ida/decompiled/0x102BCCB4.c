// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
void __stdcall `<lambda_af42a3ee9806e9a7305d451646e05244>::operator()`(void **a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)*a1, 0xFFFFFFFF) == 0 && *a1 != &__acrt_initial_multibyte_data )
  {
    _free_base(*a1);
    *a1 = &__acrt_initial_multibyte_data;
  }
}
