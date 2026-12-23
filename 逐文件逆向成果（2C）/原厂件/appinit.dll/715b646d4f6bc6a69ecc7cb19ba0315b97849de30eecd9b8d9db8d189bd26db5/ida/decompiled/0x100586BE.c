char *__cdecl sub_100586BE(char *Str2, int *a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // esi

  dword_1051D6B0 = "Illegal Value";
  dword_1051D6B4[0] = *a2;
  dword_1051D6B8 = (int)"0";
  dword_1051D6BC = a2[1];
  dword_1051D6C0 = (int)"1";
  dword_1051D6C4 = a2[18];
  dword_1051D6C8 = (int)"1";
  dword_1051D6CC = a2[19];
  dword_1051D6D0 = (int)"0";
  dword_1051D6D4 = a2[2];
  dword_1051D6D8 = (int)"0";
  dword_1051D6DC = a2[3];
  dword_1051D6E0 = (int)"1";
  dword_1051D6E4 = a2[4];
  dword_1051D6E8 = (int)"0";
  dword_1051D6EC = a2[5];
  dword_1051D6F0 = (int)"1";
  dword_1051D6F4 = a2[6];
  dword_1051D6F8 = (int)"0";
  dword_1051D6FC = a2[7];
  dword_1051D700 = (int)"1";
  dword_1051D704 = a2[8];
  dword_1051D708 = (int)"2";
  dword_1051D70C = a2[9];
  dword_1051D710 = (int)"3";
  dword_1051D714 = a2[10];
  dword_1051D718 = (int)"4";
  dword_1051D71C = a2[11];
  dword_1051D720 = (int)"0";
  dword_1051D724 = a2[12];
  dword_1051D728 = (int)"1";
  dword_1051D72C = a2[13];
  dword_1051D730 = (int)"2";
  dword_1051D734 = a2[14];
  dword_1051D738 = (int)"0";
  dword_1051D73C = a2[15];
  dword_1051D740 = (int)"1";
  dword_1051D744 = a2[16];
  dword_1051D748 = (int)"2";
  dword_1051D74C = a2[17];
  dword_1051D750 = (int)"3";
  dword_1051D754 = a2[20];
  dword_1051D758 = (int)"1";
  dword_1051D75C = a2[21];
  dword_1051D760 = (int)"0";
  dword_1051D764 = a2[25];
  dword_1051D768 = (int)"1";
  dword_1051D76C = a2[26];
  dword_1051D770 = (int)"0";
  dword_1051D774 = a2[37];
  dword_1051D778 = (int)"1";
  dword_1051D77C = a2[38];
  dword_1051D780 = (int)"0";
  dword_1051D784 = a2[32];
  dword_1051D788 = (int)"1";
  dword_1051D78C = a2[33];
  dword_1051D790 = (int)"0";
  dword_1051D794 = a2[34];
  dword_1051D798 = (int)"1";
  dword_1051D79C = a2[35];
  dword_1051D7A0 = (int)"0";
  dword_1051D7A4 = a2[27];
  dword_1051D7A8 = (int)"1";
  dword_1051D7AC = a2[28];
  dword_1051D7B0 = (int)"0";
  v2 = a2[44];
  dword_1051D7B8 = (int)"2";
  dword_1051D7B4 = v2;
  dword_1051D7BC = a2[42];
  dword_1051D7C0 = (int)"0";
  dword_1051D7C4 = a2[43];
  dword_1051D7C8 = (int)"1";
  dword_1051D7CC = a2[45];
  dword_1051D7D0 = (int)"0";
  dword_1051D7D4 = a2[46];
  dword_1051D7D8 = (int)"1";
  dword_1051D7DC = a2[49];
  dword_1051D7E0 = (int)"NOLIMIT";
  dword_1051D7E4 = a2[50];
  dword_1051D7E8 = (int)"NOLIMIT";
  dword_1051D7EC = a2[51];
  dword_1051D7F0 = (int)"1";
  dword_1051D7F4 = a2[52];
  dword_1051D7F8 = (int)"0";
  dword_1051D7FC = a2[63];
  dword_1051D800 = (int)"1";
  dword_1051D804 = a2[62];
  dword_1051D808 = (int)"0";
  v3 = a2[64];
  dword_1051D810 = (int)"2";
  dword_1051D80C = v3;
  v4 = a2[65];
  dword_1051D818 = (int)"2";
  dword_1051D814 = v4;
  v5 = 1;
  while ( strcmp((&dword_1051D6B0)[v5], Str2) != 0 )
  {
    v5 += 2;
    if ( v5 >= 91 )
      return dword_1051D6B0;
  }
  return (char *)dword_1051D6B4[v5];
}
