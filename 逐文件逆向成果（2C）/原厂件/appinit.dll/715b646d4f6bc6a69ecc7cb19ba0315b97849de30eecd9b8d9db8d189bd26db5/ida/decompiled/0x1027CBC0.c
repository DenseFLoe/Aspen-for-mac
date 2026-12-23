void *sub_1027CBC0()
{
  void *result; // eax

  result = dword_104D4104;
  if ( dword_104D4104 != nullptr )
  {
    result = (void *)sub_1027BC80(dword_104D4104);
    dword_104D4104 = nullptr;
  }
  dword_104D410C = 0;
  dword_104D4108 = 0;
  return result;
}
