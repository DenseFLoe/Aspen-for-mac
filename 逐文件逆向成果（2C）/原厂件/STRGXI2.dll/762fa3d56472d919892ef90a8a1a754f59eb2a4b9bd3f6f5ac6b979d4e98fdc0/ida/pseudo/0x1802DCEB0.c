__int64 __fastcall sub_1802DCEB0(HMODULE a1, unsigned int a2)
{
  HRSRC ResourceW; // [rsp+20h] [rbp-18h]

  ResourceW = FindResourceW(a1, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), (LPCWSTR)6);
  if ( ResourceW != nullptr )
    return sub_1802EA7F0(a1, ResourceW, a2);
  else
    return 0;
}
