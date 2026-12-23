__int16 sub_1026DA20()
{
  int v0; // esi
  __int16 *v1; // edi
  void *v2; // esi
  unsigned int v3; // eax
  void *v4; // esi
  int v5; // edi
  char *v6; // esi
  char *v7; // eax
  void *v8; // eax
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // si
  char *v11; // edi
  char *v12; // eax
  int v13; // esi
  void *v14; // eax
  int v16; // [esp+8h] [ebp-ACh]
  unsigned int v17; // [esp+Ch] [ebp-A8h]
  void *v18; // [esp+10h] [ebp-A4h] BYREF
  void *Block; // [esp+14h] [ebp-A0h] BYREF
  _DWORD v20[20]; // [esp+18h] [ebp-9Ch] BYREF
  _DWORD v21[18]; // [esp+68h] [ebp-4Ch] BYREF

  v21[0] = 856847076;
  v21[1] = 2017914862;
  v21[2] = -1824116364;
  v21[3] = 591831416;
  v21[4] = 4613740;
  v21[5] = 2101775713;
  v21[6] = 1682009170;
  v21[7] = 1178704454;
  v21[8] = 4305467;
  v21[9] = 88200495;
  v21[10] = 2017570099;
  v21[11] = -448694745;
  v21[12] = -1824415208;
  v21[13] = -784229364;
  v21[14] = 2017565185;
  v21[15] = 2084650741;
  v21[16] = -1102975506;
  v21[17] = 89952738;
  v20[0] = -635823644;
  v20[1] = 2017914862;
  v20[2] = -1824066700;
  v20[3] = -1102667330;
  v20[4] = 597452396;
  v20[5] = 1984364385;
  v20[6] = -1102986326;
  v20[7] = -785466298;
  v20[8] = -549385413;
  v20[9] = -1102998895;
  v20[10] = 2113907251;
  v20[11] = 121706279;
  v20[12] = -1103001989;
  v20[13] = 10170892;
  v20[14] = -549379327;
  v20[15] = -1102997094;
  v20[16] = -436694802;
  v20[17] = 121712610;
  v20[18] = -1102991339;
  v20[19] = -1543508533;
  v0 = sub_10260060();
  v17 = v0;
  v1 = sub_1025FC90();
  if ( dword_103E2044 != 0 )
  {
    dword_103E2044 = 0;
    if ( sub_1028E520() == 0 )
    {
      v2 = (void *)sub_1027C230(v21, 0, 0, 0);
      sub_1026DF40(v2, nullptr, nullptr, nullptr, nullptr, 0, 0, nullptr);
      LOWORD(v3) = sub_1027BC80(v2);
      return v3;
    }
    sub_1028E5D0();
    if ( sub_1025FFD0() == 0 && v1 != nullptr )
    {
      LOWORD(v3) = sub_1026DE30();
      return v3;
    }
  }
  if ( sub_1028EAC0() != 0 )
  {
    if ( v0 != 0 )
    {
      v9 = 0;
      for ( LOWORD(v3) = sub_102601B0(); v9 < (unsigned __int16)v3; LOWORD(v3) = sub_102601B0() )
      {
        v10 = word_104D3E24;
        Block = nullptr;
        v18 = nullptr;
        v16 = (unsigned __int16)word_104D3E24;
        v11 = sub_1025FE90(word_104D3E24);
        v12 = sub_1025FF40(v10);
        ++word_104D3E24;
        v13 = (int)v12;
        word_104D3E24 = (unsigned __int16)word_104D3E24 % (unsigned __int16)sub_102601B0();
        v14 = (void *)sub_1028DC60((LPCWSTR)v11, (int)&Block, (int)&v18, v13);
        sub_1028EB00(v16, v14, (int)Block, v18);
        v3 = sub_1025FEF0(v16);
        if ( v3 >= v17 )
          break;
        ++v9;
        v17 -= sub_1025FEF0(v16);
      }
    }
    else
    {
      v5 = 0;
      for ( LOWORD(v3) = sub_102601B0(); (unsigned __int16)v5 < (unsigned __int16)v3; LOWORD(v3) = sub_102601B0() )
      {
        v18 = nullptr;
        Block = nullptr;
        v6 = sub_1025FE90(v5);
        v7 = sub_1025FF40(v5);
        v8 = (void *)sub_1028DC60((LPCWSTR)v6, (int)&v18, (int)&Block, (int)v7);
        sub_1028EB00(v5++, v8, (int)v18, Block);
      }
    }
  }
  else
  {
    v4 = (void *)sub_1027C230(v20, 0, 0, 0);
    sub_1026DF40(v4, nullptr, nullptr, nullptr, nullptr, 0, 0, nullptr);
    LOWORD(v3) = sub_1027BC80(v4);
  }
  return v3;
}
