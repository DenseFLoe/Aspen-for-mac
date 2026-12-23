int __stdcall sub_1027D1D0(int a1, int a2)
{
  int v3; // esi
  int v4; // [esp+4h] [ebp-18h] BYREF
  _DWORD v5[4]; // [esp+8h] [ebp-14h] BYREF

  v4 = 0;
  if ( dword_104D4104 != nullptr )
  {
    sub_1027BC80(dword_104D4104);
    dword_104D4104 = nullptr;
  }
  dword_104D4108 = 0;
  dword_104D410C = 0;
  if ( sub_1027C5B0() == 0 )
    return 1;
  if ( dword_104D4148 != nullptr && dword_104D4148(a1, 1, &v4, 0, 0) == -2146869232 )
  {
    v5[0] = -1973761564;
    v5[1] = -12128274;
    v5[2] = -1505346956;
    v5[3] = -1018820488;
    sub_1027D180((int)v5);
    v3 = 0;
  }
  else
  {
    v3 = 1;
  }
  if ( v4 != 0 )
    dword_104D4110(v4);
  return v3;
}
