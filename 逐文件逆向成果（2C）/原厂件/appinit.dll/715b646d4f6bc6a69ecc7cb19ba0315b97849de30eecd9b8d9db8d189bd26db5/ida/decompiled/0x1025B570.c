int __cdecl sub_1025B570(_DWORD *a1, _BYTE *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // rax
  bool v5; // cf
  int v6; // ebx
  char v7; // cl
  int result; // eax

  v2 = a1[16];
  *((_BYTE *)a1 + v2) = 0x80;
  v3 = v2 + 1;
  if ( v2 >= 0x38 )
  {
    if ( v3 < 0x40 )
      memset((char *)a1 + v3, 0, 64 - v3);
    sub_1025B3D0(a1, (int)a1);
    memset(a1, 0, 0x38u);
  }
  else if ( v3 < 0x38 )
  {
    memset((char *)a1 + v3, 0, 56 - v3);
  }
  v4 = 8 * a1[16];
  v5 = __CFADD__((_DWORD)v4, a1[18]);
  a1[18] += v4;
  a1[19] += HIDWORD(v4) + v5;
  v6 = a1[19];
  HIDWORD(v4) = a1[18];
  v7 = BYTE1(*((_QWORD *)a1 + 9));
  *((_BYTE *)a1 + 63) = BYTE4(v4);
  *((_BYTE *)a1 + 62) = v7;
  *((_BYTE *)a1 + 59) = v6;
  *((_BYTE *)a1 + 61) = BYTE6(v4);
  *((_BYTE *)a1 + 58) = BYTE1(v6);
  *((_BYTE *)a1 + 60) = HIBYTE(v4);
  *((_BYTE *)a1 + 57) = BYTE2(v6);
  *((_BYTE *)a1 + 56) = HIBYTE(v6);
  sub_1025B3D0(a1, (int)a1);
  *a2 = *((_BYTE *)a1 + 83);
  a2[4] = *((_BYTE *)a1 + 87);
  a2[8] = *((_BYTE *)a1 + 91);
  a2[12] = *((_BYTE *)a1 + 95);
  a2[16] = *((_BYTE *)a1 + 99);
  a2[20] = *((_BYTE *)a1 + 103);
  a2[24] = *((_BYTE *)a1 + 107);
  a2[28] = *((_BYTE *)a1 + 111);
  a2[1] = *((_BYTE *)a1 + 82);
  a2[5] = *((_BYTE *)a1 + 86);
  a2[9] = *((_BYTE *)a1 + 90);
  a2[13] = *((_BYTE *)a1 + 94);
  a2[17] = *((_BYTE *)a1 + 98);
  a2[21] = *((_BYTE *)a1 + 102);
  a2[25] = *((_BYTE *)a1 + 106);
  a2[29] = *((_BYTE *)a1 + 110);
  a2[2] = BYTE1(a1[20]);
  a2[6] = BYTE1(a1[21]);
  a2[10] = BYTE1(a1[22]);
  a2[14] = BYTE1(a1[23]);
  a2[18] = BYTE1(a1[24]);
  a2[22] = BYTE1(a1[25]);
  a2[26] = BYTE1(a1[26]);
  a2[30] = BYTE1(a1[27]);
  a2[3] = *((_BYTE *)a1 + 80);
  a2[7] = *((_BYTE *)a1 + 84);
  a2[11] = *((_BYTE *)a1 + 88);
  a2[15] = *((_BYTE *)a1 + 92);
  a2[19] = *((_BYTE *)a1 + 96);
  a2[23] = *((_BYTE *)a1 + 100);
  a2[27] = *((_BYTE *)a1 + 104);
  result = *((unsigned __int8 *)a1 + 108);
  a2[31] = result;
  return result;
}
