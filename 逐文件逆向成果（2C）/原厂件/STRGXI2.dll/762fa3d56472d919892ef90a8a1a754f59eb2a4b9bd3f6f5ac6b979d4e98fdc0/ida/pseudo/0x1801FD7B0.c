char *__fastcall sub_1801FD7B0(__int64 a1, __int64 *a2)
{
  int v3; // r11d
  __int64 *v4; // r10
  unsigned __int8 *v5; // rcx
  int v6; // edx
  int v7; // r8d

  qword_18055F830 = (__int64)aIllegalValue_1;
  qword_18055F838[0] = *a2;
  qword_18055F840 = (__int64)a0_56;
  qword_18055F848 = a2[1];
  qword_18055F850 = (__int64)a1_40;
  qword_18055F858 = a2[18];
  qword_18055F860 = (__int64)a1_41;
  qword_18055F868 = a2[19];
  qword_18055F870 = (__int64)a0_33;
  qword_18055F878 = a2[2];
  qword_18055F880 = (__int64)a0_34;
  qword_18055F888 = a2[3];
  qword_18055F890 = (__int64)a1_42;
  qword_18055F898 = a2[4];
  qword_18055F8A0 = (__int64)a0_35;
  qword_18055F8A8 = a2[5];
  qword_18055F8B0 = (__int64)a1_43;
  qword_18055F8B8 = a2[6];
  qword_18055F8C0 = (__int64)a0_36;
  qword_18055F8C8 = a2[7];
  qword_18055F8D0 = (__int64)a1_44;
  qword_18055F8D8 = a2[8];
  qword_18055F8E0 = (__int64)a2_18;
  qword_18055F8E8 = a2[9];
  qword_18055F8F0 = (__int64)a3_3;
  qword_18055F8F8 = a2[10];
  qword_18055F900 = (__int64)a4_3;
  qword_18055F908 = a2[11];
  qword_18055F910 = (__int64)a0_57;
  qword_18055F918 = a2[12];
  qword_18055F920 = (__int64)a1_64;
  qword_18055F928 = a2[13];
  qword_18055F930 = (__int64)a2_19;
  qword_18055F938 = a2[14];
  qword_18055F940 = (__int64)a0_58;
  qword_18055F948 = a2[15];
  qword_18055F950 = (__int64)a1_65;
  qword_18055F958 = a2[16];
  qword_18055F960 = (__int64)a2_20;
  qword_18055F968 = a2[17];
  qword_18055F970 = (__int64)a3_4;
  qword_18055F978 = a2[20];
  qword_18055F980 = (__int64)a1_66;
  qword_18055F988 = a2[21];
  qword_18055F990 = (__int64)a0_59;
  qword_18055F998 = a2[25];
  qword_18055F9A0 = (__int64)a1_67;
  qword_18055F9A8 = a2[26];
  qword_18055F9B0 = (__int64)a0_84;
  qword_18055F9B8 = a2[37];
  qword_18055F9C0 = (__int64)a1_88;
  qword_18055F9C8 = a2[38];
  qword_18055F9D0 = (__int64)a0_85;
  qword_18055F9D8 = a2[32];
  qword_18055F9E0 = (__int64)a1_89;
  qword_18055F9E8 = a2[33];
  qword_18055F9F0 = (__int64)a0_86;
  qword_18055F9F8 = a2[34];
  qword_18055FA00 = (__int64)a1_90;
  qword_18055FA08 = a2[35];
  qword_18055FA10 = (__int64)a0_87;
  qword_18055FA18 = a2[27];
  qword_18055FA20 = (__int64)a1_91;
  qword_18055FA28 = a2[28];
  qword_18055FA30 = (__int64)a0_88;
  qword_18055FA38 = a2[44];
  qword_18055FA40 = (__int64)a2_25;
  qword_18055FA48 = a2[42];
  qword_18055FA50 = (__int64)a0_89;
  qword_18055FA58 = a2[43];
  qword_18055FA60 = (__int64)a1_92;
  qword_18055FA68 = a2[45];
  qword_18055FA70 = (__int64)a0_90;
  qword_18055FA78 = a2[46];
  qword_18055FA80 = (__int64)a1_93;
  qword_18055FA88 = a2[49];
  qword_18055FA90 = (__int64)aNolimit_31;
  qword_18055FA98 = a2[50];
  qword_18055FAA0 = (__int64)aNolimit_32;
  qword_18055FAA8 = a2[51];
  qword_18055FAB0 = (__int64)a1_45;
  qword_18055FAB8 = a2[52];
  v3 = 1;
  qword_18055FAC0 = (__int64)a0_37;
  v4 = qword_18055F838;
  qword_18055FAC8 = a2[63];
  qword_18055FAD0 = (__int64)a1_46;
  qword_18055FAD8 = a2[62];
  qword_18055FAE0 = (__int64)a0_38;
  qword_18055FAE8 = a2[64];
  qword_18055FAF0 = (__int64)a2_8;
  qword_18055FAF8 = a2[65];
  qword_18055FB00 = (__int64)a2_9;
  while ( 1 )
  {
    v5 = (unsigned __int8 *)*v4;
    do
    {
      v6 = v5[a1 - *v4];
      v7 = *v5 - v6;
      if ( v7 != 0 )
        break;
      ++v5;
    }
    while ( v6 != 0 );
    if ( v7 == 0 )
      break;
    v4 += 2;
    v3 += 2;
    if ( (__int64)v4 >= (__int64)&dword_18055FB08 )
      return aIllegalValue_1;
  }
  return (char *)qword_18055F838[v3];
}
