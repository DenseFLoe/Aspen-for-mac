int __cdecl __acrt_initialize_signal_handlers(int a1)
{
  ctrlc_action = a1;
  ctrlbreak_action = a1;
  abort_action = a1;
  term_action = a1;
  return a1;
}
