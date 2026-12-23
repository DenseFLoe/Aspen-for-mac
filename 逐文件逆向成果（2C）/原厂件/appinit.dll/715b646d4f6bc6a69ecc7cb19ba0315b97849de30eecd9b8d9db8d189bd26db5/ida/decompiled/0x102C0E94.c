int __stdcall __acrt_MessageBoxW(int a1, int a2, int a3, int a4)
{
  int (__thiscall *MessageBoxW)(void *, int, int, int, int); // eax

  MessageBoxW = (int (__thiscall *)(void *, int, int, int, int))try_get_MessageBoxW();
  if ( MessageBoxW == nullptr )
    abort();
  return MessageBoxW(MessageBoxW, a1, a2, a3, a4);
}
