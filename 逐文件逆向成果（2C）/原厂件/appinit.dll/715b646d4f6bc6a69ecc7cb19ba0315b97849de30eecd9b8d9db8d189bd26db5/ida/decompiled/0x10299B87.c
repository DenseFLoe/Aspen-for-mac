void __noreturn _purecall()
{
  _purecall_handler purecall_handler; // eax

  purecall_handler = _get_purecall_handler();
  if ( purecall_handler != nullptr )
    ((void (__thiscall *)(_purecall_handler))purecall_handler)(purecall_handler);
  abort();
}
