_BYTE *__stdcall sub_1027D180(int a1)
{
  _BYTE *result; // eax

  if ( dword_104D4104 != nullptr )
  {
    sub_1027BC80(dword_104D4104);
    dword_104D4104 = nullptr;
  }
  dword_104D4108 = 0;
  dword_104D410C = 0;
  result = sub_1027C230(a1, nullptr, nullptr, 0);
  dword_104D4104 = result;
  return result;
}
