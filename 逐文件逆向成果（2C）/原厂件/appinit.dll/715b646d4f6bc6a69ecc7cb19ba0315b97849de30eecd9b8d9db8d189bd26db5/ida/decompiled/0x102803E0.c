void *sub_102803E0()
{
  void *result; // eax
  _BYTE *v1; // esi
  wchar_t Destination[260]; // [esp+0h] [ebp-288h] BYREF
  _DWORD v3[20]; // [esp+208h] [ebp-80h] BYREF
  _DWORD v4[10]; // [esp+258h] [ebp-30h] BYREF
  char v5; // [esp+280h] [ebp-8h]

  v3[0] = -635823644;
  v3[1] = 2118578158;
  v3[2] = 591852404;
  v3[3] = -1102656834;
  v3[4] = 1694472812;
  v3[5] = 1648820065;
  v3[6] = -1103014510;
  v3[7] = -233978810;
  v3[8] = 88148795;
  v3[9] = -1102990103;
  v3[10] = 1982737971;
  v3[11] = 121706279;
  v3[12] = -1102979748;
  v3[13] = -550714100;
  v3[14] = -700374271;
  v3[15] = -1102977607;
  v3[16] = 1679879662;
  v3[17] = 994127842;
  v3[18] = -1103001416;
  v3[19] = -228004405;
  v4[0] = -2106345957;
  v4[1] = 100472626;
  v4[2] = 603475227;
  v4[3] = 567895235;
  v4[4] = 567093164;
  v4[5] = 1033520289;
  v4[6] = 2022293993;
  v4[7] = -786382387;
  v4[8] = -2088266015;
  v4[9] = -539881491;
  v5 = -106;
  result = (void *)sub_10276F80();
  if ( result != nullptr )
  {
    result = (void *)((int (__stdcall *)(_DWORD, wchar_t *, int, _DWORD))result)(0, Destination, 28, 0);
    if ( result != nullptr )
    {
      v1 = sub_1027C230((int)v3, nullptr, nullptr, 0);
      if ( sub_1027ABF0(Destination, 0x104u, (wchar_t *)v1) )
      {
        sub_1027BC80(v1);
        sub_1027BF70((unsigned __int8 *)v4, nullptr, nullptr, 0);
        return (void *)sub_1027FB40(Destination, (int)v4, 8);
      }
      else
      {
        return sub_1027BF70((unsigned __int8 *)v4, nullptr, nullptr, 0);
      }
    }
  }
  return result;
}
