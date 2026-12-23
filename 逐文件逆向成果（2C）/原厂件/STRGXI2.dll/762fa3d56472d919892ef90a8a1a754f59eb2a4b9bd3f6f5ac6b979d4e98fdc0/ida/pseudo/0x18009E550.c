__int64 __fastcall sub_18009E550(_BYTE *a1, _BYTE *a2, void *a3, int *a4)
{
  __int64 v9; // rax
  int v10; // r8d
  int v11; // r14d
  __time64_t v12; // rax
  FILE *v13; // rsi
  char *v14; // rax
  _OWORD *v15; // rdx
  __int64 i; // rcx
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int64 v29; // rax
  __int64 v30; // rax
  const char *v31; // rdx
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v33; // [rsp+44h] [rbp-BCh] BYREF
  void *Block; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD Buf2[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v36; // [rsp+60h] [rbp-A0h]
  char Buffer[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h]
  int v39; // [rsp+78h] [rbp-88h]
  char v40; // [rsp+7Ch] [rbp-84h]
  char FileName[1056]; // [rsp+80h] [rbp-80h] BYREF
  char Src[5200]; // [rsp+4A0h] [rbp+3A0h] BYREF
  CHAR v43[1056]; // [rsp+18F0h] [rbp+17F0h] BYREF
  _BYTE v44[1040]; // [rsp+1D10h] [rbp+1C10h] BYREF
  _BYTE v45[5200]; // [rsp+2120h] [rbp+2020h] BYREF
  _BYTE v46[5200]; // [rsp+3570h] [rbp+3470h] BYREF

  v32 = 17;
  v33 = 0xFFFFFFFF;
  Block = nullptr;
  sub_180025630(2u, off_1804A1C38, 601, aEntered_30);
  memset(v46, 0, sizeof(v46));
  if ( Stream == nullptr )
  {
    sub_180025630(4u, off_1804A1C38, 609, (const char *)0x6D);
    return 909;
  }
  if ( a1 != nullptr && a2 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( a2[v9] != 0 );
    if ( v9 != 0 )
    {
      if ( a3 != nullptr )
      {
        if ( a4 == nullptr )
        {
          v10 = 632;
LABEL_11:
          sub_180025630(4u, off_1804A1C38, v10, (const char *)0x65);
          return 901;
        }
        if ( *a4 < 5200 )
        {
          sub_180025630(4u, off_1804A1C38, 639, (const char *)0x66);
          return 902;
        }
      }
      v32 = 17;
      v11 = 0;
      v12 = j__time64(nullptr);
      *(_QWORD *)Buffer = 0;
      v38 = 0;
      v39 = 0;
      v40 = 0;
      snprintf(Buffer, 0x14u, "%I64d", v12);
      sub_18002F740(v44, a1, 1040);
      memset(FileName, 0, 0x410u);
      memset(v43, 0, 0x412u);
      sub_18001F120(v43, 1040);
      snprintf(FileName, 0x410u, "%s%s%s", v43, aSfnt_0, Buffer);
      fseek(Stream, 0, 0);
      ++dword_180526B40;
      v13 = sub_180031CA0(FileName, aWT);
      if ( v13 != nullptr )
      {
        memset(Src, 0, sizeof(Src));
        sub_1800AA190(&v33);
        while ( fgets(Src, 5200, Stream) != nullptr )
        {
          ++dword_180526B40;
          v14 = Src;
          v15 = v45;
          if ( (((unsigned __int8)v45 | (unsigned __int8)Src) & 0xF) != 0 )
          {
            memmove(v45, Src, 0x1450u);
          }
          else
          {
            for ( i = 40; i != 0; --i )
            {
              v17 = *(_OWORD *)v14;
              v18 = *((_OWORD *)v14 + 1);
              v15 += 8;
              v14 += 128;
              *(v15 - 8) = v17;
              v19 = *((_OWORD *)v14 - 6);
              *(v15 - 7) = v18;
              v20 = *((_OWORD *)v14 - 5);
              *(v15 - 6) = v19;
              v21 = *((_OWORD *)v14 - 4);
              *(v15 - 5) = v20;
              v22 = *((_OWORD *)v14 - 3);
              *(v15 - 4) = v21;
              v23 = *((_OWORD *)v14 - 2);
              *(v15 - 3) = v22;
              v24 = *((_OWORD *)v14 - 1);
              *(v15 - 2) = v23;
              *(v15 - 1) = v24;
            }
            v25 = *((_OWORD *)v14 + 1);
            *v15 = *(_OWORD *)v14;
            v26 = *((_OWORD *)v14 + 2);
            v15[1] = v25;
            v27 = *((_OWORD *)v14 + 3);
            v15[2] = v26;
            v28 = *((_OWORD *)v14 + 4);
            v15[3] = v27;
            v15[4] = v28;
          }
          if ( (unsigned int)sub_18009AEB0(v33, Src, v46, 5200, &Block, 0, 0) != 0
            || Block == nullptr
            || (free(Block),
                Block = nullptr,
                Buf2[0] = 0,
                Buf2[1] = 0,
                v36 = 0,
                v32 = 17,
                (unsigned int)sub_18009B060(Src, Buf2, &v32) != 0)
            || memcmp(a2, Buf2, v32) != 0 )
          {
            v30 = -1;
            do
              ++v30;
            while ( v45[v30] != 0 );
            if ( (_DWORD)v30 == 0 || (v31 = aS_42, v44[(int)v30 + 1039] == 10) )
              v31 = aS_43;
            fprintf(v13, v31, v45);
          }
          else if ( v11 == 0 )
          {
            if ( a3 != nullptr && a4 != nullptr )
            {
              sub_180028D60(Src, 35);
              sub_18002F740(a3, Src, *a4);
              v29 = -1;
              do
                ++v29;
              while ( *((_BYTE *)a3 + v29) != 0 );
              *a4 = v29;
            }
            v11 = 1;
          }
          memset(Src, 0, sizeof(Src));
        }
        sub_1800AA230(&v33);
        fclose(v13);
        if ( v11 == 0 )
        {
          sub_180025630(4u, off_1804A1C38, 753, (const char *)0x7C);
          remove(FileName);
          return 924;
        }
        sub_18009EAE0();
        if ( (unsigned int)sub_18009EB50(FileName, v44) == 0 )
        {
          sub_180025630(2u, off_1804A1C38, 799, aLeavingNoError_19);
          return 0;
        }
        sub_180025630(4u, off_1804A1C38, 792, (const char *)0x124);
      }
      else
      {
        sub_180025630(4u, off_1804A1C38, 671, (const char *)0x6B);
      }
      return 907;
    }
  }
  v10 = 620;
  goto LABEL_11;
}
