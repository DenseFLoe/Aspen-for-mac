// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
bool __thiscall __crt_stdio_input::stream_input_adapter<char>::validate(_iobuf *const *this)
{
  if ( *this != nullptr )
    return __acrt_stdio_char_traits<char>::validate_stream_is_ansi_if_required(*this);
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return false;
}
