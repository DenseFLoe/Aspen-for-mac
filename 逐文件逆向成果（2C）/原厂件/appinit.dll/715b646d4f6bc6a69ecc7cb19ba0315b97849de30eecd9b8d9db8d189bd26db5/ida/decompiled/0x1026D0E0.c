void sub_1026D0E0()
{
  __int16 v0; // bx
  int v1; // edi
  int v2; // esi
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // bx
  int v5; // eax
  int v6; // esi
  char *v7; // edi
  __int16 v8; // ax
  unsigned __int16 v9; // si
  int v10; // ecx
  void *v11; // edi
  wchar_t *v12; // edi
  size_t v13; // esi
  wchar_t *v14; // esi
  int v15; // esi
  int v16; // eax
  int v17; // eax
  int v18; // ebx
  unsigned __int16 v19; // dx
  int v20; // edi
  _DWORD *v21; // esi
  int v22; // eax
  int v23; // edi
  __int16 *v24; // esi
  int v25; // edi
  __int16 *v26; // esi
  unsigned __int16 v27; // [esp-4h] [ebp-588h]
  void *v28; // [esp+Ch] [ebp-578h]
  int v29; // [esp+10h] [ebp-574h]
  int v30; // [esp+14h] [ebp-570h]
  int v31; // [esp+18h] [ebp-56Ch]
  int v32; // [esp+1Ch] [ebp-568h]
  int v33; // [esp+20h] [ebp-564h]
  int v34; // [esp+24h] [ebp-560h]
  unsigned __int16 v35; // [esp+28h] [ebp-55Ch]
  DWORD v36; // [esp+2Ch] [ebp-558h]
  __int16 v37; // [esp+2Ch] [ebp-558h]
  int v38; // [esp+30h] [ebp-554h]
  __int16 v39; // [esp+30h] [ebp-554h]
  int v40; // [esp+34h] [ebp-550h]
  unsigned __int16 v41; // [esp+38h] [ebp-54Ch]
  wchar_t *v42; // [esp+3Ch] [ebp-548h]
  char *v43; // [esp+40h] [ebp-544h]
  void *Block; // [esp+44h] [ebp-540h] BYREF
  int v45; // [esp+48h] [ebp-53Ch]
  int v46; // [esp+4Ch] [ebp-538h]
  _DWORD v47[265]; // [esp+50h] [ebp-534h] BYREF
  wchar_t Destination[100]; // [esp+474h] [ebp-110h] BYREF
  _DWORD v49[14]; // [esp+53Ch] [ebp-48h] BYREF
  __int16 v50; // [esp+574h] [ebp-10h]
  _DWORD v51[2]; // [esp+578h] [ebp-Ch] BYREF

  v31 = sub_10260200();
  v32 = (unsigned __int16)sub_1025FDD0();
  v33 = (unsigned __int16)sub_1025FDC0();
  v41 = sub_10260190();
  v0 = sub_102601C0();
  v35 = v0;
  v36 = sub_1025FDE0();
  v1 = 0;
  v42 = (wchar_t *)sub_1025FDF0();
  Block = nullptr;
  v2 = 210;
  v29 = 0;
  v49[0] = -463412153;
  v49[1] = -783880210;
  v49[2] = 88484212;
  v49[3] = -783927432;
  v49[4] = -2025429396;
  v49[5] = -2092546975;
  v49[6] = 1682016338;
  v49[7] = 2017583686;
  v49[8] = -398348741;
  v49[9] = -2092867537;
  v49[10] = 591505459;
  v49[11] = -398349273;
  v49[12] = -1824400616;
  v49[13] = -2025741300;
  v50 = 7681;
  v51[0] = -481111581;
  v51[1] = -2025394194;
  v46 = 210;
  memset(v47, 0, sizeof(v47));
  if ( sub_1025FD10() == 0 )
  {
    v30 = 0;
    if ( v0 != 0 )
    {
      do
      {
        if ( sub_1025FE00() == 100 )
        {
          v3 = sub_10260170();
          v41 = v3;
        }
        else
        {
          v3 = v41;
        }
        v4 = 0;
        if ( v3 + (unsigned __int16)word_104D39F8 != 0 )
        {
          while ( 1 )
          {
            if ( v4 >= (unsigned __int16)word_104D39F8 )
            {
              v9 = v4 - word_104D39F8;
              v27 = v4 - word_104D39F8;
              if ( sub_1025FE00() == 100 )
              {
                v40 = 100;
                v7 = sub_1025FB50(v27);
                v43 = v7;
                v45 = (unsigned __int16)sub_1025FB80(v9);
                v8 = sub_1025FBB0(v9);
              }
              else
              {
                v40 = 200;
                v7 = sub_1025FD20(v27);
                v43 = v7;
                v45 = (unsigned __int16)sub_1025FD60(v9);
                v8 = sub_1025FD90(v9);
              }
              v6 = v45;
            }
            else
            {
              v5 = 131 * v4;
              v40 = 300;
              v6 = (unsigned __int16)word_104D3B02[v5];
              v7 = (char *)&unk_104D3A00 + v5 * 2;
              v8 = word_104D3B04[v5];
              v43 = v7;
              v45 = v6;
            }
            if ( v42 == nullptr )
              break;
            if ( v7 == nullptr )
              break;
            v10 = 0;
            if ( (_WORD)v6 == 0 || v8 == 0 || (unsigned __int16)v8 > 2u )
              break;
            LOBYTE(v10) = v8 == 2;
            v34 = v10;
            if ( sub_1026E130(8) == 1 )
            {
              v11 = (void *)sub_1028C490();
              v28 = v11;
              v38 = sub_1027AFC0(v11);
              if ( dword_104D3E18 != nullptr )
              {
                wcscpy_s(Destination, 0x64u, dword_104D3E18);
              }
              else
              {
                v12 = (wchar_t *)sub_1027C230(v51, 0, 0, 0);
                v13 = wcscspn(v42 + 1, v12);
                sub_1027BC80(v12);
                sub_1027B010(Destination, 0x64u, v42, v13 + 1);
                v14 = (wchar_t *)sub_1027C230(v49, 0, 0, 0);
                sub_1027ABF0(Destination, 0x64u, v14);
                sub_1027BC80(v14);
                v11 = v28;
                v6 = v45;
              }
              if ( v11 != nullptr )
              {
                v15 = sub_1028C430(Destination, v43, v6, v11, v38, v31, v32, v33, v34, v47);
                free(v11);
              }
              else
              {
                v15 = 4011;
              }
              switch ( v15 )
              {
                case 213:
                case 4001:
                case 4002:
                case 4003:
                  v6 = v45;
                  v7 = v43;
                  break;
                case 4000:
                  sub_1026E170(8);
                  v18 = v47[2];
                  if ( v47[2] == 1 )
                  {
                    if ( sub_1027B7F0((wchar_t *)&v47[3], (wchar_t *)L"NoEgress") != 0 )
                    {
                      sub_1025FB20();
                      sub_1026DFC0(200);
                      return;
                    }
                    v18 = v47[2];
                  }
                  if ( v40 == 100 )
                  {
                    sub_1025FB00();
                    v25 = 0;
                    if ( v47[2] > 0 )
                    {
                      v26 = (__int16 *)&v47[67] + 1;
                      do
                      {
                        if ( v25 >= 4 )
                          break;
                        sub_1025FA00((wchar_t *)v26 - 129, *v26, v26[1]);
                        ++v25;
                        v26 += 131;
                      }
                      while ( v25 < v47[2] );
                    }
                  }
                  else if ( v40 == 200 )
                  {
                    sub_1025FB10();
                    v23 = 0;
                    if ( v47[2] > 0 )
                    {
                      v24 = (__int16 *)&v47[67] + 1;
                      do
                      {
                        if ( v23 >= 4 )
                          break;
                        sub_1025FA80((wchar_t *)v24 - 129, *v24, v24[1]);
                        ++v23;
                        v24 += 131;
                      }
                      while ( v23 < v47[2] );
                    }
                  }
                  else
                  {
                    v19 = 0;
                    v20 = 0;
                    word_104D39F8 = 0;
                    if ( v18 > 0 )
                    {
                      v21 = &v47[3];
                      do
                      {
                        if ( v20 >= 4 )
                          break;
                        v39 = *((_WORD *)v21 + 130);
                        v37 = *((_WORD *)v21 + 129);
                        if ( v19 != 4 && v21 != nullptr && wcslen((const unsigned __int16 *)v21) <= 0x80 )
                        {
                          wcscpy_s((wchar_t *)&unk_104D3A00 + 131 * v19, 0x81u, (const wchar_t *)v21);
                          v18 = v47[2];
                          v22 = 131 * (unsigned __int16)word_104D39F8;
                          v19 = ++word_104D39F8;
                          word_104D3B02[v22] = v37;
                          word_104D3B04[v22] = v39;
                        }
                        ++v20;
                        v21 = (_DWORD *)((char *)v21 + 262);
                      }
                      while ( v20 < v18 );
                    }
                  }
                  sub_1026D0E0();
                  return;
                default:
                  goto LABEL_28;
              }
            }
            sub_102679A0();
            v16 = sub_10267B80(&Block);
            v29 = v16;
            if ( v16 == 0 )
            {
              sub_1026DFC0(v46);
              return;
            }
            v17 = sub_1028B400(v42, v7, v6, Block, v16, v31, v32, v33, v34);
            if ( v17 == 200 || v17 >= 215 && v17 <= 224 )
            {
              sub_1026DFC0(v17);
              goto LABEL_38;
            }
            v2 = v46;
            if ( v17 > v46 )
              v2 = v17;
            v46 = v2;
            sub_102610C0(v36);
LABEL_29:
            if ( ++v4 >= v41 + (unsigned int)(unsigned __int16)word_104D39F8 )
              goto LABEL_30;
          }
LABEL_28:
          v2 = v46;
          goto LABEL_29;
        }
LABEL_30:
        ++v30;
      }
      while ( (unsigned __int16)v30 < v35 );
      v1 = v29;
    }
  }
  if ( sub_10260210() )
  {
    if ( v1 == 0 )
    {
      sub_102679A0();
      v1 = sub_10267B80(&Block);
      if ( v1 == 0 )
        sub_1026DFC0(v2);
    }
    v2 = sub_1028CD20(Block, v1);
  }
  sub_1026DFC0(v2);
LABEL_38:
  if ( Block != nullptr )
    free(Block);
}
