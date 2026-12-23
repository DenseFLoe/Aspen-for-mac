__int64 __fastcall sub_180081110(_DWORD *a1)
{
  char Str[4]; // [rsp+24h] [rbp-24h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+2Ch] [rbp-1Ch]

  if ( a1 == nullptr )
    return 1;
  _RAX = 0x40000000;
  __asm { cpuid }
  v9 = _RCX;
  v10 = _RDX;
  *(_DWORD *)Str = _RBX;
  if ( strstr(Str, byte_18056AD20) == nullptr && strstr(Str, byte_18056AD10) == nullptr )
    return 1;
  *a1 = 1;
  return 0;
}
