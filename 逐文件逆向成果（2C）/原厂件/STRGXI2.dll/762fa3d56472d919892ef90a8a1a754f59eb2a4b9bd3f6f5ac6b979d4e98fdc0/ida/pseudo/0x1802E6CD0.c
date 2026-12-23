__int64 __fastcall sub_1802E6CD0(__int64 a1, HMODULE a2, unsigned int a3)
{
  unsigned int cbMultiByte; // [rsp+40h] [rbp-38h]
  unsigned __int16 *v5; // [rsp+58h] [rbp-20h]
  CHAR *lpMultiByteStr; // [rsp+60h] [rbp-18h]

  v5 = (unsigned __int16 *)sub_1802DCEB0(a2, a3);
  if ( v5 == nullptr )
    return 0;
  cbMultiByte = WideCharToMultiByte(3u, 0, v5 + 1, *v5, nullptr, 0, nullptr, nullptr);
  lpMultiByteStr = (CHAR *)sub_1802E7AD0(a1, cbMultiByte);
  WideCharToMultiByte(3u, 0, v5 + 1, *v5, lpMultiByteStr, cbMultiByte, nullptr, nullptr);
  sub_1802E87B0(a1, cbMultiByte);
  return 1;
}
