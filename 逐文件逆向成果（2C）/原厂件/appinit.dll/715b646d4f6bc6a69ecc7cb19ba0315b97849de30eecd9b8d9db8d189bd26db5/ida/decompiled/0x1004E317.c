int __cdecl sub_1004E317(_DWORD *a1)
{
  char Str[12]; // [esp+8h] [ebp-Ch] BYREF

  if ( a1 == nullptr )
    return 1;
  _EAX = 0x40000000;
  __asm { cpuid }
  *(_DWORD *)Str = _EBX;
  *(_DWORD *)&Str[4] = _ECX;
  *(_DWORD *)&Str[8] = _EDX;
  if ( strstr(Str, byte_1054F340) == nullptr && strstr(Str, byte_1054F330) == nullptr )
    return 1;
  *a1 = 1;
  return 0;
}
