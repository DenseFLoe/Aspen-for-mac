void *__stdcall sub_1028CCA0(char *Destination, char *a2)
{
  void *result; // eax
  char Source[4]; // [esp+8h] [ebp-Ch] BYREF
  __int16 v4; // [esp+Ch] [ebp-8h]

  *(_DWORD *)Source = -464198711;
  v4 = -4100;
  result = sub_1027BF70((unsigned __int8 *)Source, nullptr, nullptr, 0);
  if ( Destination != nullptr && a2 != nullptr )
  {
    sub_1027AB90(Destination, 0x1F5u, Source);
    sub_1027AB90(Destination, 0x1F5u, a2);
    return (void *)sub_1027AB90(Destination, 0x1F5u, Source);
  }
  return result;
}
