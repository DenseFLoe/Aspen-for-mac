char *__fastcall sub_18009A690(__int64 a1, __int64 *a2)
{
  int v3; // r11d
  __int64 *v4; // r10
  unsigned __int8 *v5; // rcx
  int v6; // edx
  int v7; // r8d

  qword_180526860 = (__int64)aIllegalValue;
  qword_180526868[0] = *a2;
  qword_180526870 = (__int64)a0_11;
  qword_180526878 = a2[1];
  qword_180526880 = (__int64)a1_11;
  qword_180526888 = a2[18];
  qword_180526890 = (__int64)a1_12;
  qword_180526898 = a2[19];
  qword_1805268A0 = (__int64)a0_12;
  qword_1805268A8 = a2[2];
  qword_1805268B0 = (__int64)a0_45;
  qword_1805268B8 = a2[3];
  qword_1805268C0 = (__int64)a1_54;
  qword_1805268C8 = a2[4];
  qword_1805268D0 = (__int64)a0_46;
  qword_1805268D8 = a2[5];
  qword_1805268E0 = (__int64)a1_55;
  qword_1805268E8 = a2[6];
  qword_1805268F0 = (__int64)a0_47;
  qword_1805268F8 = a2[7];
  qword_180526900 = (__int64)a1_56;
  qword_180526908 = a2[8];
  qword_180526910 = (__int64)a2_12;
  qword_180526918 = a2[9];
  qword_180526920 = (__int64)a3_0;
  qword_180526928 = a2[10];
  qword_180526930 = (__int64)a4_1;
  qword_180526938 = a2[11];
  qword_180526940 = (__int64)a0_48;
  qword_180526948 = a2[12];
  qword_180526950 = (__int64)a1_57;
  qword_180526958 = a2[13];
  qword_180526960 = (__int64)a2_13;
  qword_180526968 = a2[14];
  qword_180526970 = (__int64)a0_49;
  qword_180526978 = a2[15];
  qword_180526980 = (__int64)a1_58;
  qword_180526988 = a2[16];
  qword_180526990 = (__int64)a2_14;
  qword_180526998 = a2[17];
  qword_1805269A0 = (__int64)a3_5;
  qword_1805269A8 = a2[20];
  qword_1805269B0 = (__int64)a1_71;
  qword_1805269B8 = a2[21];
  qword_1805269C0 = (__int64)a0_67;
  qword_1805269C8 = a2[25];
  qword_1805269D0 = (__int64)a1_72;
  qword_1805269D8 = a2[26];
  qword_1805269E0 = (__int64)a0_68;
  qword_1805269E8 = a2[37];
  qword_1805269F0 = (__int64)a1_73;
  qword_1805269F8 = a2[38];
  qword_180526A00 = (__int64)a0_69;
  qword_180526A08 = a2[32];
  qword_180526A10 = (__int64)a1_74;
  qword_180526A18 = a2[33];
  qword_180526A20 = (__int64)a0_70;
  qword_180526A28 = a2[34];
  qword_180526A30 = (__int64)a1_75;
  qword_180526A38 = a2[35];
  qword_180526A40 = (__int64)a0_71;
  qword_180526A48 = a2[27];
  qword_180526A50 = (__int64)a1_76;
  qword_180526A58 = a2[28];
  qword_180526A60 = (__int64)a0_72;
  qword_180526A68 = a2[44];
  qword_180526A70 = (__int64)a2_23;
  qword_180526A78 = a2[42];
  qword_180526A80 = (__int64)a0_73;
  qword_180526A88 = a2[43];
  qword_180526A90 = (__int64)a1_77;
  qword_180526A98 = a2[45];
  qword_180526AA0 = (__int64)a0_74;
  qword_180526AA8 = a2[46];
  qword_180526AB0 = (__int64)a1_78;
  qword_180526AB8 = a2[49];
  qword_180526AC0 = (__int64)aNolimit;
  qword_180526AC8 = a2[50];
  qword_180526AD0 = (__int64)aNolimit_0;
  qword_180526AD8 = a2[51];
  qword_180526AE0 = (__int64)a1_79;
  qword_180526AE8 = a2[52];
  v3 = 1;
  qword_180526AF0 = (__int64)a0_13;
  v4 = qword_180526868;
  qword_180526AF8 = a2[63];
  qword_180526B00 = (__int64)a1_13;
  qword_180526B08 = a2[62];
  qword_180526B10 = (__int64)a0_14;
  qword_180526B18 = a2[64];
  qword_180526B20 = (__int64)a2_4;
  qword_180526B28 = a2[65];
  qword_180526B30 = (__int64)a2_5;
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
    if ( (__int64)v4 >= (__int64)&Stream )
      return aIllegalValue;
  }
  return (char *)qword_180526868[v3];
}
