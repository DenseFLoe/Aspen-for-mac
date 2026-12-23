__int64 __fastcall sub_1800A13C0(const char *a1, const char *a2, char *a3, __int64 a4, __int64 a5)
{
  char *v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  char *v12; // rax
  __int64 v13; // rax
  char *v14; // rdx
  char v15; // cl
  unsigned int v16; // esi
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // r15d
  int v20; // r15d
  const char *v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // ebx
  _DWORD v24[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v25[2317]; // [rsp+60h] [rbp-A0h] BYREF
  char v26[147]; // [rsp+96Dh] [rbp+86Dh] BYREF
  int v27[852]; // [rsp+A00h] [rbp+900h] BYREF
  char Source[112]; // [rsp+1750h] [rbp+1650h] BYREF
  char Buffer[96]; // [rsp+17C0h] [rbp+16C0h] BYREF
  char Destination[112]; // [rsp+1820h] [rbp+1720h] BYREF
  char v31[112]; // [rsp+1890h] [rbp+1790h] BYREF
  _BYTE v32[256]; // [rsp+1900h] [rbp+1800h] BYREF
  _BYTE v33[2512]; // [rsp+1A00h] [rbp+1900h] BYREF
  _BYTE v34[2512]; // [rsp+23D0h] [rbp+22D0h] BYREF

  if ( a1 == nullptr || a2 == nullptr )
    return sub_180026340(0xBu, 0);
  v8 = (char *)&unk_180526B5F;
  if ( a3 != nullptr )
    v8 = a3;
  memset(Destination, 0, 0x65u);
  Buffer[0] = 0;
  v9 = -1;
  do
    ++v9;
  while ( a1[v9] != 0 );
  if ( v9 <= 0x46 )
  {
    v10 = -1;
    do
      ++v10;
    while ( a2[v10] != 0 );
    if ( v10 <= 0xC )
    {
      v12 = v8;
      if ( v8 == nullptr )
        v12 = aNull_54;
      sub_180025630(2u, off_1804A2820[0], 1797, aSSS_30, a1, a2, v12);
      sprintf(Buffer, "%s ver %s", a1, a2);
      Source[0] = 0;
      v13 = sub_180008EF0();
      if ( v13 != 0 )
      {
        v14 = &Source[-v13];
        do
        {
          v15 = *(_BYTE *)v13++;
          v14[v13 - 1] = v15;
        }
        while ( v15 != 0 );
      }
      sub_180009D60(aNoNet_84);
      v16 = sub_18011DAC0(a1, a2, v33, 0xFFFFFFFFLL);
      sub_180009D60(Source);
      if ( v16 != 99 )
      {
        if ( v16 != 0 && v16 != -939519987 )
          goto LABEL_39;
        v17 = sub_18011DD90(v33, v25);
        v16 = v17;
        if ( v17 != 0 && v17 != -939519987 )
          goto LABEL_22;
        v27[0] = 3397;
        sub_180009D60(v26);
        v32[0] = 0;
        v19 = sub_18000A2C0();
        if ( v19 < 30 )
          sub_18000A1F0(30);
        v16 = sub_180019F80((__int64)v26, a1, a2, nullptr, v27, -1, (__int64)v32, v24, 0);
        sub_180009D60(Source);
        sub_18000A1F0(v19);
        if ( v16 != 0 )
          goto LABEL_39;
        if ( *(int *)((char *)&v27[647] + 3) == 0 )
        {
          sub_180026340(0x12u, (__int64)Buffer);
          sub_180009D60(Source);
          return 18;
        }
      }
      sub_180009D60(aNoNet_85);
      v17 = sub_1800A3A00(a1, a2, v34, v31);
      v16 = v17;
      if ( v17 != 0 )
      {
LABEL_22:
        v18 = v17;
LABEL_40:
        sub_180026340(v18, (__int64)Buffer);
        sub_180009D60(Source);
        return v16;
      }
      sub_180009D60(v31);
      v20 = sub_18000A2C0();
      if ( v20 < 30 )
        sub_18000A1F0(30);
      if ( v8 != nullptr )
      {
        if ( (unsigned int)sub_18001FBC0(v8, 1) == 1 )
          return sub_180026340(0xBu, 0);
        v21 = v8;
      }
      else
      {
        v21 = asc_1804A24E4;
      }
      strncpy(Destination, v21, 0x64u);
      Destination[100] = 0;
      v16 = sub_1800A1BC0((unsigned int)v31, (_DWORD)a1, (_DWORD)a2, (unsigned int)v34, (__int64)Destination, a4, a5);
      sub_18000A1F0(v20);
      if ( v16 != 0 && v16 != 70 )
      {
LABEL_39:
        v18 = v16;
        goto LABEL_40;
      }
      v22 = sub_1800A2820(a1, a2);
      v23 = v22;
      if ( v22 != 0 )
      {
        sub_180026340(v22, (__int64)Buffer);
        sub_180009D60(Source);
        return v23;
      }
      else
      {
        sub_180009D60(Source);
        return 0;
      }
    }
  }
  return 11;
}
