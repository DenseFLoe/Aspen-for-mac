__int16 __fastcall sub_1800856F0(_BYTE *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v7; // eax
  unsigned __int16 v8; // r9
  unsigned __int8 v9; // al
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  char *v17; // r10
  char v18; // al
  _BYTE v20[176]; // [rsp+20h] [rbp-D8h] BYREF

  if ( a4 != 40 )
    return 16;
  *(_QWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 0;
  *(_QWORD *)(a3 + 32) = 0;
  switch ( *((_DWORD *)a1 + 10) )
  {
    case 0:
      *(_WORD *)a3 = __PAIR16__(BYTE1(*(_DWORD *)a1), *a1);
      if ( (a1[44] & 0x40) != 0 )
        *(_WORD *)(a3 + 4) = __PAIR16__(BYTE1(*((_DWORD *)a1 + 4)), a1[16]);
      break;
    case 1:
      *(_WORD *)a3 = __PAIR16__(BYTE1(*(_DWORD *)a1), *a1);
      *(_BYTE *)(a3 + 2) = a1[2];
      *(_BYTE *)(a3 + 3) = a1[3];
      break;
    case 2:
      v7 = *((_DWORD *)a1 + 9);
      if ( v7 < 0xC || v7 > 0xF )
        return 16;
      if ( *((_DWORD *)a1 + 7) < 3u )
        *((_DWORD *)a1 + 9) = 12;
      *(_QWORD *)a3 = *(_QWORD *)a1;
      *(_QWORD *)(a3 + 8) = *((_QWORD *)a1 + 1);
      break;
    case 3:
    case 5:
      break;
    case 4:
      *(_BYTE *)a3 = (16 * (((unsigned int)*((unsigned __int16 *)a1 + 2) - 2000) / 0xA))
                   | (((unsigned int)*((unsigned __int16 *)a1 + 2) - 2000) % 0xA);
      *(_BYTE *)(a3 + 1) = (16 * (a1[6] / 0xAu)) | (a1[6] % 0xAu);
      *(_BYTE *)(a3 + 2) = (16 * (a1[7] / 0xAu)) | (a1[7] % 0xAu);
      *(_BYTE *)(a3 + 3) = (16 * (a1[8] / 0xAu)) | (a1[8] % 0xAu);
      *(_BYTE *)(a3 + 4) = (16 * (a1[9] / 0xAu)) | (a1[9] % 0xAu);
      *(_BYTE *)(a3 + 5) = (16 * (a1[10] / 0xAu)) | (a1[10] % 0xAu);
      break;
    default:
      return 16;
  }
  *(_BYTE *)(a3 + 16) = a1[28];
  *(_BYTE *)(a3 + 17) = a1[36];
  *(_BYTE *)(a3 + 18) = a1[40] | a1[44] & 0xF0;
  *(_BYTE *)(a3 + 19) = a1[32];
  v8 = *((_WORD *)a1 + 26);
  if ( v8 > 0x7D0u )
  {
    if ( *((_DWORD *)a1 + 12) == 0 )
    {
      v9 = a1[57];
      if ( v9 <= 0x3Bu )
      {
        v10 = a1[56];
        if ( v10 <= 0x17u )
        {
          v11 = a1[55];
          if ( v11 != 0 && v11 <= 0x1Fu )
          {
            v12 = a1[54];
            if ( v12 != 0 && v12 <= 0xCu && v8 <= 0x833u )
            {
              *(_DWORD *)(a3 + 20) = ((v8 << 25) + 1610612736)
                                   | ((v11 << 16) - 0x10000)
                                   | ((v12 << 21) - 0x200000)
                                   | (32 * (v9 | (v10 << 6)));
              goto LABEL_25;
            }
          }
        }
      }
    }
    return 16;
  }
  v13 = *((_DWORD *)a1 + 12);
  if ( v13 != 0 )
  {
    if ( v13 > 0x59A60 )
      return 16;
    *(_BYTE *)(a3 + 20) = v13 % 0x3C;
    *(_BYTE *)(a3 + 22) = v13 / 0x3C / 0x18;
    *(_BYTE *)(a3 + 21) = v13 / 0x3C % 0x18;
  }
LABEL_25:
  v14 = a3 + 32;
  *(_BYTE *)(a3 + 24) = a1[20];
  v15 = 8;
  *(_BYTE *)(a3 + 25) = BYTE1(*((_DWORD *)a1 + 5));
  *(_WORD *)(a3 + 26) = __PAIR16__(BYTE1(*((_DWORD *)a1 + 6)), a1[24]);
  v16 = *((_DWORD *)a1 + 7) >> 8;
  v17 = a1 + 64;
  *(_BYTE *)(a3 + 28) = v16;
  do
  {
    v18 = *v17;
    ++v14;
    ++v17;
    --v15;
    *(_BYTE *)(v14 - 1) = v18;
  }
  while ( v15 != 0 );
  if ( a2 != 0 )
  {
    sub_1800FFA20(v20, a2);
    sub_1800FFE50(v20, a3 + 24);
    sub_1800FFE50(v20, a3 + 12);
    sub_1800FFE50(v20, a3);
  }
  return 0;
}
