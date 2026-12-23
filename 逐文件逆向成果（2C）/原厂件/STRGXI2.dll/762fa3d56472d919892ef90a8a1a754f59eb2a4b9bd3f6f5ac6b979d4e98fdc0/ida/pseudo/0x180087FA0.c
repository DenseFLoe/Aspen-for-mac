__int16 __fastcall sub_180087FA0(__int64 a1, char a2, __int64 a3, unsigned int a4, _BYTE *a5, _QWORD *Src, __int64 a7)
{
  _BYTE *v7; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int16 v14; // r11
  __int64 v15; // rax
  size_t Size; // [rsp+28h] [rbp-140h]
  size_t v17; // [rsp+38h] [rbp-130h]
  _DWORD v18[4]; // [rsp+50h] [rbp-118h] BYREF
  _BYTE v19[176]; // [rsp+60h] [rbp-108h] BYREF
  _WORD v20[2]; // [rsp+110h] [rbp-58h] BYREF
  _QWORD v21[2]; // [rsp+114h] [rbp-54h] BYREF

  v7 = Src;
  if ( a1 == 0 )
    return 2;
  v11 = sub_1800FED70(a1);
  v12 = v11;
  if ( *(_WORD *)(v11 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v11 + 42) & 4) == 0 )
  {
    *(_WORD *)(v11 + 30) = 2873;
    return 57;
  }
  *(_QWORD *)a7 = 0;
  *(_QWORD *)(a7 + 8) = 0;
  *(_QWORD *)(a7 + 16) = 0;
  if ( a3 != 0 )
  {
    sub_1800FFA20(v19, a3);
    sub_1800FFE50(v19, Src);
    memset(v19, 0, sizeof(v19));
    v14 = 0;
LABEL_12:
    *(_BYTE *)(a7 + 3) = v7[7];
    if ( v7[13] != 0 )
    {
      *(_BYTE *)(a7 + 17) = (v7[10] >> 5) | (8 * (v7[11] & 7));
      *(_BYTE *)(a7 + 16) = v7[11] >> 3;
      *(_BYTE *)(a7 + 15) = (v7[12] & 0x1F) + 1;
      *(_BYTE *)(a7 + 14) = ((v7[12] >> 5) | (8 * (v7[13] & 1))) + 1;
      *(_WORD *)(a7 + 12) = (v7[13] >> 1) + 2000;
    }
    else
    {
      *(_DWORD *)(a7 + 8) = (unsigned __int8)v7[10] + 60 * ((unsigned __int8)v7[11] + 24 * (unsigned __int8)v7[12]);
    }
    if ( (a2 & 1) != 0 )
    {
      *(_BYTE *)(a7 + 2) = v7[8] & 3 | 0xC;
    }
    else
    {
      *(_BYTE *)(a7 + 2) = v7[(v7[6] & 1) + 8] & 7;
      *(_WORD *)a7 = *((_WORD *)v7 + 7);
      *(_BYTE *)(a7 + 4) = v7[9] >> 4;
    }
    *a5 = *v7;
    a5[1] = v7[1];
    a5[2] = v7[2];
    a5[3] = v7[3];
    a5[4] = v7[4];
    a5[5] = v7[5];
    return v14;
  }
  if ( a4 > 0xFF )
    return 16;
  if ( (*(_BYTE *)v11 & 2) != 0 )
  {
    LODWORD(v17) = 16;
    LODWORD(Size) = 16;
    v7 = v20;
    v14 = sub_180085060(v11, 13107788, a4, 0, Src, Size, v20, v17, v18);
  }
  else
  {
    LOBYTE(v20[0]) = 0;
    v15 = *Src;
    HIBYTE(v20[0]) = a4;
    v20[1] = 1;
    v21[0] = v15;
    v21[1] = Src[1];
    LODWORD(v17) = 20;
    v14 = sub_180085B10(v12, 49, a4, 0, (__int64)v20, 20, (__int64)v20, v17, (__int64)v18);
    v7 = v21;
  }
  if ( v14 == 0 )
    goto LABEL_12;
  return v14;
}
