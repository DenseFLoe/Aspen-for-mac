char __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::write_floating_point<double>(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this,
        double *a2)
{
  double *v2; // edx

  *((_DWORD *)this + 21) += 4;
  v2 = *(double **)(*((_DWORD *)this + 21) - 4);
  if ( v2 != nullptr )
  {
    *v2 = *a2;
    return 1;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
}
