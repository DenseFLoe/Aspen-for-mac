BOOL __stdcall sub_10260A80(wchar_t *Buffer, size_t BufferCount)
{
  wchar_t *v2; // edi
  int v3; // esi
  BOOL result; // eax
  _DWORD v5[18]; // [esp+8h] [ebp-50h] BYREF
  __int16 v6; // [esp+50h] [ebp-8h]

  v5[0] = -468655083;
  v5[1] = -398004242;
  v5[2] = -1505299596;
  v5[3] = -1102681626;
  v5[4] = -1223665556;
  v5[5] = -398000287;
  v5[6] = -1103034127;
  v5[7] = 491428166;
  v5[8] = -1220474053;
  v5[9] = -1103013594;
  v5[10] = 551491635;
  v5[11] = 490805031;
  v5[12] = -1103031730;
  v5[13] = -1243461364;
  v5[14] = 541139713;
  v5[15] = -1103002370;
  v5[16] = -397925650;
  v5[17] = 1916874722;
  v6 = -28599;
  result = false;
  if ( dword_104D3854 != 0 && Buffer != nullptr && BufferCount >= 0x50 )
  {
    v2 = (wchar_t *)sub_1027C230(v5, 0, 0, 0);
    sub_10261120();
    memset(Buffer, 0, 2 * BufferCount);
    v3 = swprintf(
           Buffer,
           BufferCount,
           v2,
           (unsigned __int16)word_104D385C,
           (unsigned __int16)word_104D385E,
           (unsigned __int16)word_104D3862,
           (unsigned __int16)word_104D3864,
           (unsigned __int16)word_104D3866,
           (unsigned __int16)word_104D3868,
           (unsigned __int16)word_104D386A);
    sub_10261000();
    sub_1027BC80(v2);
    if ( v3 != -1 )
      return true;
  }
  return result;
}
