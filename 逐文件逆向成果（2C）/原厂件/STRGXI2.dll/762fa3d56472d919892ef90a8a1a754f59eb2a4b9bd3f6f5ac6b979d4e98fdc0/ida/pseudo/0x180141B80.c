char *__fastcall sub_180141B80(__int64 a1, __int64 *a2)
{
  int v3; // r11d
  __int64 *v4; // r10
  unsigned __int8 *v5; // rcx
  int v6; // edx
  int v7; // r8d

  qword_18053E3B0 = (__int64)aIllegalValue_0;
  qword_18053E3B8[0] = *a2;
  qword_18053E3C0 = (__int64)a0_51;
  qword_18053E3C8 = a2[1];
  qword_18053E3D0 = (__int64)a1_21;
  qword_18053E3D8 = a2[18];
  qword_18053E3E0 = (__int64)a1_22;
  qword_18053E3E8 = a2[19];
  qword_18053E3F0 = (__int64)a0_25;
  qword_18053E3F8 = a2[2];
  qword_18053E400 = (__int64)a0_26;
  qword_18053E408 = a2[3];
  qword_18053E410 = (__int64)a1_23;
  qword_18053E418 = a2[4];
  qword_18053E420 = (__int64)a0_27;
  qword_18053E428 = a2[5];
  qword_18053E430 = (__int64)a1_24;
  qword_18053E438 = a2[6];
  qword_18053E440 = (__int64)a0_28;
  qword_18053E448 = a2[7];
  qword_18053E450 = (__int64)a1_25;
  qword_18053E458 = a2[8];
  qword_18053E460 = (__int64)a2_15;
  qword_18053E468 = a2[9];
  qword_18053E470 = (__int64)a3_1;
  qword_18053E478 = a2[10];
  qword_18053E480 = (__int64)a4_2;
  qword_18053E488 = a2[11];
  qword_18053E490 = (__int64)a0_52;
  qword_18053E498 = a2[12];
  qword_18053E4A0 = (__int64)a1_60;
  qword_18053E4A8 = a2[13];
  qword_18053E4B0 = (__int64)a2_16;
  qword_18053E4B8 = a2[14];
  qword_18053E4C0 = (__int64)a0_53;
  qword_18053E4C8 = a2[15];
  qword_18053E4D0 = (__int64)a1_61;
  qword_18053E4D8 = a2[16];
  qword_18053E4E0 = (__int64)a2_17;
  qword_18053E4E8 = a2[17];
  qword_18053E4F0 = (__int64)a3_2;
  qword_18053E4F8 = a2[20];
  qword_18053E500 = (__int64)a1_62;
  qword_18053E508 = a2[21];
  qword_18053E510 = (__int64)a0_54;
  qword_18053E518 = a2[25];
  qword_18053E520 = (__int64)a1_63;
  qword_18053E528 = a2[26];
  qword_18053E530 = (__int64)a0_77;
  qword_18053E538 = a2[37];
  qword_18053E540 = (__int64)a1_81;
  qword_18053E548 = a2[38];
  qword_18053E550 = (__int64)a0_78;
  qword_18053E558 = a2[32];
  qword_18053E560 = (__int64)a1_82;
  qword_18053E568 = a2[33];
  qword_18053E570 = (__int64)a0_79;
  qword_18053E578 = a2[34];
  qword_18053E580 = (__int64)a1_83;
  qword_18053E588 = a2[35];
  qword_18053E590 = (__int64)a0_80;
  qword_18053E598 = a2[27];
  qword_18053E5A0 = (__int64)a1_84;
  qword_18053E5A8 = a2[28];
  qword_18053E5B0 = (__int64)a0_81;
  qword_18053E5B8 = a2[44];
  qword_18053E5C0 = (__int64)a2_24;
  qword_18053E5C8 = a2[42];
  qword_18053E5D0 = (__int64)a0_82;
  qword_18053E5D8 = a2[43];
  qword_18053E5E0 = (__int64)a1_85;
  qword_18053E5E8 = a2[45];
  qword_18053E5F0 = (__int64)a0_83;
  qword_18053E5F8 = a2[46];
  qword_18053E600 = (__int64)a1_86;
  qword_18053E608 = a2[49];
  qword_18053E610 = (__int64)aNolimit_15;
  qword_18053E618 = a2[50];
  qword_18053E620 = (__int64)aNolimit_16;
  qword_18053E628 = a2[51];
  qword_18053E630 = (__int64)a1_26;
  qword_18053E638 = a2[52];
  v3 = 1;
  qword_18053E640 = (__int64)a0_29;
  v4 = qword_18053E3B8;
  qword_18053E648 = a2[63];
  qword_18053E650 = (__int64)a1_27;
  qword_18053E658 = a2[62];
  qword_18053E660 = (__int64)a0_30;
  qword_18053E668 = a2[64];
  qword_18053E670 = (__int64)a2_6;
  qword_18053E678 = a2[65];
  qword_18053E680 = (__int64)a2_7;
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
    if ( (__int64)v4 >= (__int64)&dword_18053E688 )
      return aIllegalValue_0;
  }
  return (char *)qword_18053E3B8[v3];
}
