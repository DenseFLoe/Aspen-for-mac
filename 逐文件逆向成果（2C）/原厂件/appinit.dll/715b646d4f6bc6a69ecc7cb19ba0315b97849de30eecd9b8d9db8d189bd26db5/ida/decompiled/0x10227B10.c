char __thiscall sub_10227B10(char *this)
{
  _DWORD v2[7]; // [esp+0h] [ebp-2C4h] BYREF
  FILE Stream; // [esp+1Ch] [ebp-2A8h] BYREF
  int v4; // [esp+3Ch] [ebp-288h]
  int v5; // [esp+40h] [ebp-284h]
  int v6; // [esp+44h] [ebp-280h]
  _DWORD *v7; // [esp+58h] [ebp-26Ch]
  _DWORD *v8; // [esp+5Ch] [ebp-268h]
  _DWORD *v9; // [esp+60h] [ebp-264h]
  _DWORD *v10; // [esp+64h] [ebp-260h]
  char *v11; // [esp+68h] [ebp-25Ch]
  char *v12; // [esp+6Ch] [ebp-258h]
  const char *v13; // [esp+70h] [ebp-254h]
  char *v14; // [esp+74h] [ebp-250h]
  char *Source; // [esp+78h] [ebp-24Ch]
  const char *v16; // [esp+7Ch] [ebp-248h]
  size_t *v17; // [esp+80h] [ebp-244h]
  int v18; // [esp+84h] [ebp-240h]
  size_t *v19; // [esp+88h] [ebp-23Ch]
  size_t *v20; // [esp+8Ch] [ebp-238h]
  char *v21; // [esp+90h] [ebp-234h]
  void *v22; // [esp+94h] [ebp-230h] BYREF
  char *v23; // [esp+98h] [ebp-22Ch]
  BOOL v24; // [esp+9Ch] [ebp-228h]
  char *v25; // [esp+A0h] [ebp-224h]
  BOOL v26; // [esp+A4h] [ebp-220h]
  const char **v27; // [esp+A8h] [ebp-21Ch]
  const char **v28; // [esp+ACh] [ebp-218h]
  int v29; // [esp+B0h] [ebp-214h]
  unsigned int i; // [esp+B4h] [ebp-210h]
  int v31; // [esp+B8h] [ebp-20Ch]
  bool v32; // [esp+BEh] [ebp-206h]
  bool v33; // [esp+BFh] [ebp-205h]
  size_t v34[6]; // [esp+C0h] [ebp-204h] BYREF
  size_t v35[6]; // [esp+D8h] [ebp-1ECh] BYREF
  size_t v36[6]; // [esp+F0h] [ebp-1D4h] BYREF
  _BYTE v37[132]; // [esp+108h] [ebp-1BCh] BYREF
  _BYTE v38[132]; // [esp+18Ch] [ebp-138h] BYREF
  char v39[132]; // [esp+210h] [ebp-B4h] BYREF
  _BYTE v40[32]; // [esp+294h] [ebp-30h] BYREF
  int v41; // [esp+2C0h] [ebp-4h]

  v12 = this;
  v31 = 0;
  v10 = v2;
  sub_101F83B0(v2, "SLMLog:Enterring InitializeSmartflowSdk");
  sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
  if ( byte_104118BA == 0 )
  {
    sub_102313F0(&Stream);
    v37[0] = 117;
    v37[1] = aOngweiJiaAspen[0] + 53;
    v37[2] = aOngweiJiaAspen[1] ^ 0x1D;
    v37[3] = aOngweiJiaAspen[2] + 53;
    v37[4] = aOngweiJiaAspen[3] ^ 0x1D;
    v37[5] = aOngweiJiaAspen[4] + 53;
    v37[6] = aOngweiJiaAspen[5] ^ 0x1D;
    v37[7] = aOngweiJiaAspen[6] + 53;
    v37[8] = aOngweiJiaAspen[7] ^ 0x1D;
    v37[9] = aOngweiJiaAspen[8] + 53;
    v37[10] = aOngweiJiaAspen[9] ^ 0x1D;
    v37[11] = aOngweiJiaAspen[10] + 53;
    v37[12] = aOngweiJiaAspen[11] ^ 0x1D;
    v37[13] = aOngweiJiaAspen[12] + 53;
    v37[14] = aOngweiJiaAspen[13] ^ 0x1D;
    v37[15] = aOngweiJiaAspen[14] + 53;
    v37[16] = aOngweiJiaAspen[15] ^ 0x1D;
    v37[17] = aOngweiJiaAspen[16] + 53;
    v37[18] = aOngweiJiaAspen[17] ^ 0x1D;
    v37[19] = aOngweiJiaAspen[18] + 53;
    v37[20] = aOngweiJiaAspen[19] ^ 0x1D;
    v37[21] = aOngweiJiaAspen[20] + 53;
    v37[22] = aOngweiJiaAspen[21] ^ 0x1D;
    v37[23] = aOngweiJiaAspen[22] + 53;
    v37[24] = aOngweiJiaAspen[23] ^ 0x1D;
    v37[25] = aOngweiJiaAspen[24] + 53;
    v37[26] = unk_102D91F2 ^ 0x1D;
    v37[27] = unk_102D91F3 + 53;
    v37[28] = unk_102D91F4 ^ 0x1D;
    v37[29] = unk_102D91F5 + 53;
    v37[30] = unk_102D91F6 ^ 0x1D;
    v37[31] = unk_102D91F7 + 53;
    v37[32] = unk_102D91F8 ^ 0x1D;
    v37[33] = unk_102D91F9 + 53;
    v37[34] = unk_102D91FA ^ 0x1D;
    v37[35] = unk_102D91FB + 53;
    v37[36] = unk_102D91FC ^ 0x1D;
    v37[37] = unk_102D91FD + 53;
    v37[38] = unk_102D91FE ^ 0x1D;
    v37[39] = unk_102D91FF + 53;
    v37[40] = unk_102D9200 ^ 0x1D;
    v37[41] = unk_102D9201 + 53;
    v37[42] = unk_102D9202 ^ 0x1D;
    v37[43] = unk_102D9203 + 53;
    v37[44] = unk_102D9204 ^ 0x1D;
    v37[45] = unk_102D9205 + 53;
    v37[46] = unk_102D9206 ^ 0x1D;
    v37[47] = unk_102D9207 + 53;
    v37[48] = unk_102D9208 ^ 0x1D;
    v37[49] = unk_102D9209 + 53;
    v37[50] = unk_102D920A ^ 0x1D;
    v37[51] = unk_102D920B + 53;
    v37[52] = unk_102D920C ^ 0x1D;
    v37[53] = unk_102D920D + 53;
    v37[54] = unk_102D920E ^ 0x1D;
    v37[55] = unk_102D920F + 53;
    v37[56] = unk_102D9210 ^ 0x1D;
    v37[57] = unk_102D9211 + 53;
    v37[58] = unk_102D9212 ^ 0x1D;
    v37[59] = unk_102D9213 + 53;
    v37[60] = unk_102D9214 ^ 0x1D;
    v37[61] = unk_102D9215 + 53;
    v37[62] = unk_102D9216 ^ 0x1D;
    v37[63] = unk_102D9217 + 53;
    v37[64] = unk_102D9218 ^ 0x1D;
    v37[65] = unk_102D9219 + 53;
    v37[66] = unk_102D921A ^ 0x1D;
    v37[67] = unk_102D921B + 53;
    v37[68] = unk_102D921C ^ 0x1D;
    v37[69] = unk_102D921D + 53;
    v37[70] = unk_102D921E ^ 0x1D;
    v37[71] = unk_102D921F + 53;
    v37[72] = unk_102D9220 ^ 0x1D;
    v37[73] = unk_102D9221 + 53;
    v37[74] = unk_102D9222 ^ 0x1D;
    v37[75] = unk_102D9223 + 53;
    v37[76] = unk_102D9224 ^ 0x1D;
    v37[77] = unk_102D9225 + 53;
    v37[78] = unk_102D9226 ^ 0x1D;
    v37[79] = unk_102D9227 + 53;
    v37[80] = unk_102D9228 ^ 0x1D;
    v37[81] = unk_102D9229 + 53;
    v37[82] = unk_102D922A ^ 0x1D;
    v37[83] = unk_102D922B + 53;
    v37[84] = unk_102D922C ^ 0x1D;
    v37[85] = unk_102D922D + 53;
    v37[86] = unk_102D922E ^ 0x1D;
    v37[87] = unk_102D922F + 53;
    v37[88] = unk_102D9230 ^ 0x1D;
    v37[89] = unk_102D9231 + 53;
    v37[90] = unk_102D9232 ^ 0x1D;
    v37[91] = unk_102D9233 + 53;
    v37[92] = unk_102D9234 ^ 0x1D;
    v37[93] = unk_102D9235 + 53;
    v37[94] = unk_102D9236 ^ 0x1D;
    v37[95] = unk_102D9237 + 53;
    v37[96] = unk_102D9238 ^ 0x1D;
    v37[97] = unk_102D9239 + 53;
    v37[98] = unk_102D923A ^ 0x1D;
    v37[99] = unk_102D923B + 53;
    v37[100] = unk_102D923C ^ 0x1D;
    v37[101] = unk_102D923D + 53;
    v37[102] = unk_102D923E ^ 0x1D;
    v37[103] = unk_102D923F + 53;
    v37[104] = unk_102D9240 ^ 0x1D;
    v37[105] = unk_102D9241 + 53;
    v37[106] = unk_102D9242 ^ 0x1D;
    v37[107] = unk_102D9243 + 53;
    v37[108] = unk_102D9244 ^ 0x1D;
    v37[109] = unk_102D9245 + 53;
    v37[110] = unk_102D9246 ^ 0x1D;
    v37[111] = unk_102D9247 + 53;
    v37[112] = unk_102D9248 ^ 0x1D;
    v37[113] = unk_102D9249 + 53;
    v37[114] = unk_102D924A ^ 0x1D;
    v37[115] = unk_102D924B + 53;
    v37[116] = unk_102D924C ^ 0x1D;
    v37[117] = unk_102D924D + 53;
    v37[118] = unk_102D924E ^ 0x1D;
    v37[119] = unk_102D924F + 53;
    v37[120] = unk_102D9250 ^ 0x1D;
    v37[121] = unk_102D9251 + 53;
    v37[122] = unk_102D9252 ^ 0x1D;
    v37[123] = unk_102D9253 + 53;
    v37[124] = unk_102D9254 ^ 0x1D;
    v37[125] = unk_102D9255 + 53;
    v37[126] = unk_102D9256 ^ 0x1D;
    v37[127] = unk_102D9257 + 53;
    v37[128] = 0;
    v38[0] = 85;
    v38[1] = aOuston100[0] + 53;
    v38[2] = aOuston100[1] ^ 0x1D;
    v38[3] = aOuston100[2] + 53;
    v38[4] = aOuston100[3] ^ 0x1D;
    v38[5] = aOuston100[4] + 53;
    v38[6] = aOuston100[5] ^ 0x1D;
    v38[7] = aOuston100[6] + 53;
    v38[8] = aOuston100[7] ^ 0x1D;
    v38[9] = aOuston100[8] + 53;
    v38[10] = aOuston100[9] ^ 0x1D;
    v38[11] = aOuston100[10] + 53;
    v38[12] = unk_102D9284 ^ 0x1D;
    v38[13] = unk_102D9285 + 53;
    v38[14] = unk_102D9286 ^ 0x1D;
    v38[15] = unk_102D9287 + 53;
    v38[16] = unk_102D9288 ^ 0x1D;
    v38[17] = unk_102D9289 + 53;
    v38[18] = unk_102D928A ^ 0x1D;
    v38[19] = unk_102D928B + 53;
    v38[20] = unk_102D928C ^ 0x1D;
    v38[21] = unk_102D928D + 53;
    v38[22] = unk_102D928E ^ 0x1D;
    v38[23] = unk_102D928F + 53;
    v38[24] = unk_102D9290 ^ 0x1D;
    v38[25] = unk_102D9291 + 53;
    v38[26] = unk_102D9292 ^ 0x1D;
    v38[27] = unk_102D9293 + 53;
    v38[28] = unk_102D9294 ^ 0x1D;
    v38[29] = unk_102D9295 + 53;
    v38[30] = unk_102D9296 ^ 0x1D;
    v38[31] = unk_102D9297 + 53;
    v38[32] = unk_102D9298 ^ 0x1D;
    v38[33] = unk_102D9299 + 53;
    v38[34] = unk_102D929A ^ 0x1D;
    v38[35] = unk_102D929B + 53;
    v38[36] = unk_102D929C ^ 0x1D;
    v38[37] = unk_102D929D + 53;
    v38[38] = unk_102D929E ^ 0x1D;
    v38[39] = unk_102D929F + 53;
    v38[40] = unk_102D92A0 ^ 0x1D;
    v38[41] = unk_102D92A1 + 53;
    v38[42] = unk_102D92A2 ^ 0x1D;
    v38[43] = unk_102D92A3 + 53;
    v38[44] = unk_102D92A4 ^ 0x1D;
    v38[45] = unk_102D92A5 + 53;
    v38[46] = unk_102D92A6 ^ 0x1D;
    v38[47] = unk_102D92A7 + 53;
    v38[48] = unk_102D92A8 ^ 0x1D;
    v38[49] = unk_102D92A9 + 53;
    v38[50] = unk_102D92AA ^ 0x1D;
    v38[51] = unk_102D92AB + 53;
    v38[52] = unk_102D92AC ^ 0x1D;
    v38[53] = unk_102D92AD + 53;
    v38[54] = unk_102D92AE ^ 0x1D;
    v38[55] = unk_102D92AF + 53;
    v38[56] = unk_102D92B0 ^ 0x1D;
    v38[57] = unk_102D92B1 + 53;
    v38[58] = unk_102D92B2 ^ 0x1D;
    v38[59] = unk_102D92B3 + 53;
    v38[60] = unk_102D92B4 ^ 0x1D;
    v38[61] = unk_102D92B5 + 53;
    v38[62] = unk_102D92B6 ^ 0x1D;
    v38[63] = unk_102D92B7 + 53;
    v38[64] = unk_102D92B8 ^ 0x1D;
    v38[65] = unk_102D92B9 + 53;
    v38[66] = unk_102D92BA ^ 0x1D;
    v38[67] = unk_102D92BB + 53;
    v38[68] = unk_102D92BC ^ 0x1D;
    v38[69] = unk_102D92BD + 53;
    v38[70] = unk_102D92BE ^ 0x1D;
    v38[71] = unk_102D92BF + 53;
    v38[72] = unk_102D92C0 ^ 0x1D;
    v38[73] = unk_102D92C1 + 53;
    v38[74] = unk_102D92C2 ^ 0x1D;
    v38[75] = unk_102D92C3 + 53;
    v38[76] = unk_102D92C4 ^ 0x1D;
    v38[77] = unk_102D92C5 + 53;
    v38[78] = unk_102D92C6 ^ 0x1D;
    v38[79] = unk_102D92C7 + 53;
    v38[80] = unk_102D92C8 ^ 0x1D;
    v38[81] = unk_102D92C9 + 53;
    v38[82] = unk_102D92CA ^ 0x1D;
    v38[83] = unk_102D92CB + 53;
    v38[84] = unk_102D92CC ^ 0x1D;
    v38[85] = unk_102D92CD + 53;
    v38[86] = unk_102D92CE ^ 0x1D;
    v38[87] = unk_102D92CF + 53;
    v38[88] = unk_102D92D0 ^ 0x1D;
    v38[89] = unk_102D92D1 + 53;
    v38[90] = unk_102D92D2 ^ 0x1D;
    v38[91] = unk_102D92D3 + 53;
    v38[92] = unk_102D92D4 ^ 0x1D;
    v38[93] = unk_102D92D5 + 53;
    v38[94] = unk_102D92D6 ^ 0x1D;
    v38[95] = unk_102D92D7 + 53;
    v38[96] = unk_102D92D8 ^ 0x1D;
    v38[97] = unk_102D92D9 + 53;
    v38[98] = unk_102D92DA ^ 0x1D;
    v38[99] = unk_102D92DB + 53;
    v38[100] = unk_102D92DC ^ 0x1D;
    v38[101] = unk_102D92DD + 53;
    v38[102] = unk_102D92DE ^ 0x1D;
    v38[103] = unk_102D92DF + 53;
    v38[104] = unk_102D92E0 ^ 0x1D;
    v38[105] = unk_102D92E1 + 53;
    v38[106] = unk_102D92E2 ^ 0x1D;
    v38[107] = unk_102D92E3 + 53;
    v38[108] = unk_102D92E4 ^ 0x1D;
    v38[109] = unk_102D92E5 + 53;
    v38[110] = unk_102D92E6 ^ 0x1D;
    v38[111] = unk_102D92E7 + 53;
    v38[112] = unk_102D92E8 ^ 0x1D;
    v38[113] = unk_102D92E9 + 53;
    v38[114] = unk_102D92EA ^ 0x1D;
    v38[115] = unk_102D92EB + 53;
    v38[116] = unk_102D92EC ^ 0x1D;
    v38[117] = unk_102D92ED + 53;
    v38[118] = unk_102D92EE ^ 0x1D;
    v38[119] = unk_102D92EF + 53;
    v38[120] = unk_102D92F0 ^ 0x1D;
    v38[121] = unk_102D92F1 + 53;
    v38[122] = unk_102D92F2 ^ 0x1D;
    v38[123] = unk_102D92F3 + 53;
    v38[124] = unk_102D92F4 ^ 0x1D;
    v38[125] = unk_102D92F5 + 53;
    v38[126] = unk_102D92F6 ^ 0x1D;
    v38[127] = unk_102D92F7 + 53;
    v38[128] = 0;
    Stream._ptr = v37;
    Stream._cnt = (int)v38;
    v28 = (const char **)(v12 + 120);
    v25 = v12 + 120;
    v26 = *((_DWORD *)v12 + 35) >= 0x10u;
    v32 = v26;
    if ( v26 )
    {
      v13 = *v28;
      v25 = (char *)v13;
    }
    v14 = v25;
    Source = v25;
    Stream._base = _strdup(v25);
    v27 = (const char **)&unk_104118D8;
    v23 = (char *)&unk_104118D8;
    v24 = unk_104118EC >= 0x10u;
    v33 = unk_104118EC >= 0x10u;
    if ( unk_104118EC >= 0x10u )
    {
      v16 = *v27;
      v23 = (char *)v16;
    }
    v11 = v23;
    v21 = v23;
    Stream._flag = (int)_strdup(v23);
    v39[0] = 117;
    v39[1] = aTtpFlowmasterA[0] + 53;
    v39[2] = aTtpFlowmasterA[1] ^ 0x1D;
    v39[3] = aTtpFlowmasterA[2] + 53;
    v39[4] = aTtpFlowmasterA[3] ^ 0x1D;
    v39[5] = aTtpFlowmasterA[4] + 53;
    v39[6] = aTtpFlowmasterA[5] ^ 0x1D;
    v39[7] = aTtpFlowmasterA[6] + 53;
    v39[8] = aTtpFlowmasterA[7] ^ 0x1D;
    v39[9] = aTtpFlowmasterA[8] + 53;
    v39[10] = aTtpFlowmasterA[9] ^ 0x1D;
    v39[11] = aTtpFlowmasterA[10] + 53;
    v39[12] = aTtpFlowmasterA[11] ^ 0x1D;
    v39[13] = aTtpFlowmasterA[12] + 53;
    v39[14] = aTtpFlowmasterA[13] ^ 0x1D;
    v39[15] = aTtpFlowmasterA[14] + 53;
    v39[16] = aTtpFlowmasterA[15] ^ 0x1D;
    v39[17] = aTtpFlowmasterA[16] + 53;
    v39[18] = aTtpFlowmasterA[17] ^ 0x1D;
    v39[19] = aTtpFlowmasterA[18] + 53;
    v39[20] = aTtpFlowmasterA[19] ^ 0x1D;
    v39[21] = aTtpFlowmasterA[20] + 53;
    v39[22] = aTtpFlowmasterA[21] ^ 0x1D;
    v39[23] = aTtpFlowmasterA[22] + 53;
    v39[24] = aTtpFlowmasterA[23] ^ 0x1D;
    v39[25] = aTtpFlowmasterA[24] + 53;
    v39[26] = aTtpFlowmasterA[25] ^ 0x1D;
    v39[27] = aTtpFlowmasterA[26] + 53;
    v39[28] = aTtpFlowmasterA[27] ^ 0x1D;
    v39[29] = aTtpFlowmasterA[28] + 53;
    v39[30] = aTtpFlowmasterA[29] ^ 0x1D;
    v39[31] = aTtpFlowmasterA[30] + 53;
    v39[32] = aTtpFlowmasterA[31] ^ 0x1D;
    v39[33] = aTtpFlowmasterA[32] + 53;
    v39[34] = aTtpFlowmasterA[33] ^ 0x1D;
    v39[35] = aTtpFlowmasterA[34] + 53;
    v39[36] = aTtpFlowmasterA[35] ^ 0x1D;
    v39[37] = aTtpFlowmasterA[36] + 53;
    v39[38] = aTtpFlowmasterA[37] ^ 0x1D;
    v39[39] = aTtpFlowmasterA[38] + 53;
    v39[40] = aTtpFlowmasterA[39] ^ 0x1D;
    v39[41] = aTtpFlowmasterA[40] + 53;
    v39[42] = aTtpFlowmasterA[41] ^ 0x1D;
    v39[43] = unk_102D9333 + 53;
    v39[44] = unk_102D9334 ^ 0x1D;
    v39[45] = unk_102D9335 + 53;
    v39[46] = unk_102D9336 ^ 0x1D;
    v39[47] = unk_102D9337 + 53;
    v39[48] = unk_102D9338 ^ 0x1D;
    v39[49] = unk_102D9339 + 53;
    v39[50] = unk_102D933A ^ 0x1D;
    v39[51] = unk_102D933B + 53;
    v39[52] = unk_102D933C ^ 0x1D;
    v39[53] = unk_102D933D + 53;
    v39[54] = unk_102D933E ^ 0x1D;
    v39[55] = unk_102D933F + 53;
    v39[56] = unk_102D9340 ^ 0x1D;
    v39[57] = unk_102D9341 + 53;
    v39[58] = unk_102D9342 ^ 0x1D;
    v39[59] = unk_102D9343 + 53;
    v39[60] = unk_102D9344 ^ 0x1D;
    v39[61] = unk_102D9345 + 53;
    v39[62] = unk_102D9346 ^ 0x1D;
    v39[63] = unk_102D9347 + 53;
    v39[64] = unk_102D9348 ^ 0x1D;
    v39[65] = unk_102D9349 + 53;
    v39[66] = unk_102D934A ^ 0x1D;
    v39[67] = unk_102D934B + 53;
    v39[68] = unk_102D934C ^ 0x1D;
    v39[69] = unk_102D934D + 53;
    v39[70] = unk_102D934E ^ 0x1D;
    v39[71] = unk_102D934F + 53;
    v39[72] = unk_102D9350 ^ 0x1D;
    v39[73] = unk_102D9351 + 53;
    v39[74] = unk_102D9352 ^ 0x1D;
    v39[75] = unk_102D9353 + 53;
    v39[76] = unk_102D9354 ^ 0x1D;
    v39[77] = unk_102D9355 + 53;
    v39[78] = unk_102D9356 ^ 0x1D;
    v39[79] = unk_102D9357 + 53;
    v39[80] = unk_102D9358 ^ 0x1D;
    v39[81] = unk_102D9359 + 53;
    v39[82] = unk_102D935A ^ 0x1D;
    v39[83] = unk_102D935B + 53;
    v39[84] = unk_102D935C ^ 0x1D;
    v39[85] = unk_102D935D + 53;
    v39[86] = unk_102D935E ^ 0x1D;
    v39[87] = unk_102D935F + 53;
    v39[88] = unk_102D9360 ^ 0x1D;
    v39[89] = unk_102D9361 + 53;
    v39[90] = unk_102D9362 ^ 0x1D;
    v39[91] = unk_102D9363 + 53;
    v39[92] = unk_102D9364 ^ 0x1D;
    v39[93] = unk_102D9365 + 53;
    v39[94] = unk_102D9366 ^ 0x1D;
    v39[95] = unk_102D9367 + 53;
    v39[96] = unk_102D9368 ^ 0x1D;
    v39[97] = unk_102D9369 + 53;
    v39[98] = unk_102D936A ^ 0x1D;
    v39[99] = unk_102D936B + 53;
    v39[100] = unk_102D936C ^ 0x1D;
    v39[101] = unk_102D936D + 53;
    v39[102] = unk_102D936E ^ 0x1D;
    v39[103] = unk_102D936F + 53;
    v39[104] = unk_102D9370 ^ 0x1D;
    v39[105] = unk_102D9371 + 53;
    v39[106] = unk_102D9372 ^ 0x1D;
    v39[107] = unk_102D9373 + 53;
    v39[108] = unk_102D9374 ^ 0x1D;
    v39[109] = unk_102D9375 + 53;
    v39[110] = unk_102D9376 ^ 0x1D;
    v39[111] = unk_102D9377 + 53;
    v39[112] = unk_102D9378 ^ 0x1D;
    v39[113] = unk_102D9379 + 53;
    v39[114] = unk_102D937A ^ 0x1D;
    v39[115] = unk_102D937B + 53;
    v39[116] = unk_102D937C ^ 0x1D;
    v39[117] = unk_102D937D + 53;
    v39[118] = unk_102D937E ^ 0x1D;
    v39[119] = unk_102D937F + 53;
    v39[120] = unk_102D9380 ^ 0x1D;
    v39[121] = unk_102D9381 + 53;
    v39[122] = unk_102D9382 ^ 0x1D;
    v39[123] = unk_102D9383 + 53;
    v39[124] = unk_102D9384 ^ 0x1D;
    v39[125] = unk_102D9385 + 53;
    v39[126] = unk_102D9386 ^ 0x1D;
    v39[127] = unk_102D9387 + 53;
    v39[128] = 0;
    v22 = _strdup(v39);
    Stream._bufsiz = (int)&v22;
    Stream._charbuf = 1;
    v40[0] = -38;
    v40[1] = -28;
    v40[2] = -10;
    v40[3] = 2;
    v40[4] = 18;
    v40[5] = -14;
    v40[6] = -27;
    v40[7] = -6;
    v40[8] = -82;
    v40[9] = -113;
    v40[10] = 117;
    v40[11] = 54;
    v40[12] = -50;
    v40[13] = 126;
    v40[14] = -68;
    v40[15] = 74;
    v40[16] = -61;
    v40[17] = -8;
    v40[18] = 33;
    v40[19] = 124;
    v40[20] = -67;
    v40[21] = 78;
    v40[22] = -58;
    v40[23] = -101;
    v40[24] = 25;
    v40[25] = -93;
    v40[26] = 62;
    v40[27] = -46;
    v40[28] = -127;
    v40[29] = 96;
    v40[30] = 1;
    v40[31] = -40;
    Stream._tmpfname = v40;
    v4 = 1;
    v5 = 7200;
    v6 = 7200;
    v29 = 0;
    if ( sub_10231350() == 0 )
      v29 = sub_102325E0(&Stream);
    free(Stream._base);
    free((void *)Stream._flag);
    for ( i = 0; i < Stream._charbuf; ++i )
      free(*(&v22 + i));
    if ( v29 != 0 )
    {
      sub_10211F10(v34, v29);
      v31 |= 1u;
      v20 = v34;
      v41 = 0;
      v9 = v2;
      sub_101F6940(v2, "SLMLog:InitializeSmartflowSdk SmartFlow SDK client initialization failed with code=", v34);
      sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
      v41 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v34);
      byte_104118BA = 0;
    }
    else
    {
      byte_104118BA = 1;
      sub_10211F10(v35, 0);
      v31 |= 4u;
      v19 = v35;
      v41 = 1;
      v8 = v2;
      sub_101F6940(v2, "SLMLog:InitializeSmartflowSdk SmartFlow SDK client initialization succeedeed with code=", v35);
      sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
      v41 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v35);
    }
  }
  v18 = (unsigned __int8)byte_104118BA;
  sub_10211F10(v36, (unsigned __int8)byte_104118BA);
  v31 |= 0x10u;
  v17 = v36;
  v41 = 2;
  v7 = v2;
  sub_101F6940(v2, "SLMLog:Exiting InitializeSmartflowSdk myCSEInitOk=", v36);
  sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
  v41 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v36);
  return byte_104118BA;
}
