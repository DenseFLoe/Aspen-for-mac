void __thiscall _Init_atexit::~_Init_atexit(_Init_atexit *this)
{
  void (__thiscall *v1)(_DWORD); // eax
  PVOID v2; // [esp-4h] [ebp-18h]

  while ( atcount_cdecl < 0xA )
  {
    v2 = atfuns_cdecl[atcount_cdecl++];
    v1 = (void (__thiscall *)(_DWORD))DecodePointer(v2);
    if ( v1 != nullptr )
      v1(v1);
  }
}
