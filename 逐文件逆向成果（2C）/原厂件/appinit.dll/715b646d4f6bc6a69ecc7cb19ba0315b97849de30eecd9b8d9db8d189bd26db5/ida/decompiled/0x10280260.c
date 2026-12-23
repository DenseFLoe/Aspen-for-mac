int (__stdcall *sub_10280260())(_DWORD, wchar_t *, int, _DWORD)
{
  int (__stdcall *result)(_DWORD, wchar_t *, int, _DWORD); // eax
  _BYTE *v1; // esi
  wchar_t Destination[260]; // [esp+0h] [ebp-288h] BYREF
  _DWORD v3[19]; // [esp+208h] [ebp-80h] BYREF
  __int16 v4; // [esp+254h] [ebp-34h]
  _DWORD v5[10]; // [esp+258h] [ebp-30h] BYREF
  char v6; // [esp+280h] [ebp-8h]

  v3[0] = -467868672;
  v3[1] = -548999186;
  v3[2] = -549049996;
  v3[3] = 994462840;
  v3[4] = 1028012396;
  v3[5] = -616154783;
  v3[6] = -700318894;
  v3[7] = -96377274;
  v3[8] = -230567621;
  v3[9] = 121724975;
  v3[10] = 2017568819;
  v3[11] = 1983982119;
  v3[12] = 88168216;
  v3[13] = 2118244620;
  v3[14] = -549368831;
  v3[15] = -230580491;
  v3[16] = 2017585646;
  v3[17] = 1681998562;
  v3[18] = -1707002921;
  v4 = -29561;
  v5[0] = -2106345957;
  v5[1] = 100472626;
  v5[2] = 603475227;
  v5[3] = 567895235;
  v5[4] = 567093164;
  v5[5] = 1033520289;
  v5[6] = 2022293993;
  v5[7] = -786382387;
  v5[8] = -2088266015;
  v5[9] = -539881491;
  v6 = -106;
  result = (int (__stdcall *)(_DWORD, wchar_t *, int, _DWORD))sub_10276F80();
  if ( result != nullptr )
  {
    result = (int (__stdcall *)(_DWORD, wchar_t *, int, _DWORD))result(0, Destination, 28, 0);
    if ( result != nullptr )
    {
      v1 = sub_1027C230((int)v3, nullptr, nullptr, 0);
      if ( sub_1027ABF0(Destination, 0x104u, (wchar_t *)v1) )
      {
        sub_1027BC80(v1);
        sub_1027BF70((unsigned __int8 *)v5, nullptr, nullptr, 0);
        return (int (__stdcall *)(_DWORD, wchar_t *, int, _DWORD))sub_1027FB40(Destination, (int)v5, 7);
      }
      else
      {
        return (int (__stdcall *)(_DWORD, wchar_t *, int, _DWORD))sub_1027BC80(v1);
      }
    }
  }
  return result;
}
