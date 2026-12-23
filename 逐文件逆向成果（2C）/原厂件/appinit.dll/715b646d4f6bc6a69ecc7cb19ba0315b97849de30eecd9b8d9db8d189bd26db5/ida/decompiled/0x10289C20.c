void __stdcall sub_10289C20(int a1)
{
  int (__stdcall *v1)(int, __int128 *, _DWORD, int, int, _DWORD, int *); // edi
  HMODULE v2; // eax
  HMODULE v3; // eax
  int (__stdcall *v4)(int, __int128 *, _DWORD, _DWORD, _DWORD); // ebx
  HMODULE v5; // eax
  int v6; // eax
  _DWORD *v7; // ecx
  __int128 v8; // xmm0
  wchar_t *v9; // esi
  wchar_t *v10; // edi
  _BYTE *v11; // eax
  int v12; // ebx
  int v13; // edx
  int v14; // esi
  wchar_t *v15; // edi
  BOOL v16; // eax
  int v17; // eax
  void (__stdcall *v18)(_BYTE *); // [esp+4h] [ebp-144h]
  int v19; // [esp+8h] [ebp-140h] BYREF
  int v20; // [esp+Ch] [ebp-13Ch] BYREF
  void *Block; // [esp+10h] [ebp-138h]
  wchar_t *v22; // [esp+14h] [ebp-134h]
  wchar_t *v23; // [esp+18h] [ebp-130h]
  int v24; // [esp+1Ch] [ebp-12Ch]
  wchar_t *Format; // [esp+20h] [ebp-128h]
  _BYTE *v26; // [esp+24h] [ebp-124h] BYREF
  int v27; // [esp+28h] [ebp-120h]
  int v28; // [esp+2Ch] [ebp-11Ch] BYREF
  int (__stdcall *v29)(int, __int128 *, int, _DWORD, int *, _BYTE **, int *); // [esp+30h] [ebp-118h]
  __int128 v30; // [esp+34h] [ebp-114h] BYREF
  _DWORD v31[16]; // [esp+44h] [ebp-104h] BYREF
  __int16 v32; // [esp+84h] [ebp-C4h]
  _DWORD v33[16]; // [esp+88h] [ebp-C0h] BYREF
  _DWORD v34[10]; // [esp+C8h] [ebp-80h] BYREF
  _DWORD v35[6]; // [esp+F0h] [ebp-58h] BYREF
  __int16 v36; // [esp+108h] [ebp-40h]
  _DWORD v37[5]; // [esp+10Ch] [ebp-3Ch] BYREF
  __int16 v38; // [esp+120h] [ebp-28h]
  char v39; // [esp+122h] [ebp-26h]
  CHAR v40[4]; // [esp+124h] [ebp-24h] BYREF
  int v41; // [esp+128h] [ebp-20h]
  int v42; // [esp+12Ch] [ebp-1Ch]
  int v43; // [esp+130h] [ebp-18h]
  CHAR LibFileName[4]; // [esp+134h] [ebp-14h] BYREF
  int v45; // [esp+138h] [ebp-10h]
  int v46; // [esp+13Ch] [ebp-Ch]
  int v47; // [esp+140h] [ebp-8h]

  v28 = 0;
  v33[0] = 359287780;
  v33[1] = 1363603438;
  v33[2] = -1253696396;
  v33[3] = 491153784;
  v33[4] = -1220126612;
  v33[5] = 1363604577;
  v33[6] = -1220474798;
  v33[7] = 490838342;
  v33[8] = -1220438725;
  v33[9] = 1363271727;
  v33[10] = 541136947;
  v33[11] = 490845223;
  v33[12] = -1254026728;
  v33[13] = -1253969908;
  v33[14] = 541141505;
  v33[15] = 541164789;
  v31[0] = -462887826;
  v31[1] = 1363603438;
  v31[2] = -1253696396;
  v31[3] = 491153784;
  v31[4] = -1220126612;
  v31[5] = 1363604577;
  v31[6] = -1220474798;
  v31[7] = 490838342;
  v31[8] = -1220438725;
  v31[9] = 1363271727;
  v31[10] = 541136947;
  v31[11] = 490845223;
  v31[12] = -1254026728;
  v31[13] = -1253969908;
  v31[14] = 541141505;
  v31[15] = 541140981;
  v32 = 31565;
  v34[0] = 1349687012;
  v34[1] = 541519854;
  v34[2] = -1220121228;
  v34[3] = 541485432;
  v34[4] = 541520492;
  v34[5] = -1220124319;
  v34[6] = 541171026;
  v34[7] = 541134406;
  v34[8] = -1220438725;
  v34[9] = 541167919;
  v26 = nullptr;
  v19 = 604;
  v20 = 3;
  if ( a1 != 0 && a1 != -1 && dword_104E4E30 > 0 )
  {
    v1 = (int (__stdcall *)(int, __int128 *, _DWORD, int, int, _DWORD, int *))dword_104E66FC;
    v35[0] = -465509238;
    v35[1] = 1687999056;
    v35[2] = -1701012554;
    v35[3] = -542336778;
    v35[4] = 603790929;
    v35[5] = -2092546954;
    v36 = -2412;
    if ( dword_104E66FC != 0 )
      goto LABEL_9;
    v2 = (HMODULE)dword_104E4E40;
    if ( dword_104E4E40 == 0 )
    {
      *(_DWORD *)LibFileName = -1973761564;
      v45 = 591801680;
      v46 = 2021959094;
      v47 = 2027487965;
      v2 = sub_1027A4E0(LibFileName);
      dword_104E4E40 = (int)v2;
    }
    if ( sub_102701E0(&dword_104E66FC, (const char *)v35, (int)v2) )
    {
      v1 = (int (__stdcall *)(int, __int128 *, _DWORD, int, int, _DWORD, int *))dword_104E66FC;
      if ( dword_104E66FC != 0 )
      {
LABEL_9:
        v37[0] = 457513902;
        v37[1] = 100478800;
        v37[2] = -1386532938;
        v37[3] = -584495966;
        v37[4] = -1093843542;
        v38 = 14606;
        v39 = -77;
        v29 = (int (__stdcall *)(int, __int128 *, int, _DWORD, int *, _BYTE **, int *))dword_104E6704;
        if ( dword_104E6704 != 0 )
          goto LABEL_51;
        v3 = (HMODULE)dword_104E4E40;
        if ( dword_104E4E40 == 0 )
        {
          *(_DWORD *)LibFileName = -1973761564;
          v45 = 591801680;
          v46 = 2021959094;
          v47 = 2027487965;
          v3 = sub_1027A4E0(LibFileName);
          dword_104E4E40 = (int)v3;
        }
        if ( sub_102701E0(&dword_104E6704, (const char *)v37, (int)v3) )
        {
          v29 = (int (__stdcall *)(int, __int128 *, int, _DWORD, int *, _BYTE **, int *))dword_104E6704;
          if ( dword_104E6704 != 0 )
          {
LABEL_51:
            v18 = (void (__stdcall *)(_BYTE *))sub_10289730();
            if ( v18 != nullptr )
            {
              v4 = (int (__stdcall *)(int, __int128 *, _DWORD, _DWORD, _DWORD))dword_104E670C;
              *(_DWORD *)LibFileName = -1369484773;
              v45 = 2017874256;
              v46 = 1001599926;
              LOBYTE(v47) = -66;
              if ( dword_104E670C != 0 )
                goto LABEL_20;
              v5 = (HMODULE)dword_104E4E40;
              if ( dword_104E4E40 == 0 )
              {
                *(_DWORD *)v40 = -1973761564;
                v41 = 591801680;
                v42 = 2021959094;
                v43 = 2027487965;
                v5 = sub_1027A4E0(v40);
                dword_104E4E40 = (int)v5;
              }
              if ( sub_102701E0(&dword_104E670C, LibFileName, (int)v5) )
              {
                v4 = (int (__stdcall *)(int, __int128 *, _DWORD, _DWORD, _DWORD))dword_104E670C;
                if ( dword_104E670C != 0 )
                {
LABEL_20:
                  v6 = 0;
                  v27 = 4;
                  v30 = xmmword_104E6684;
                  if ( dword_104E4E30 > 0 )
                  {
                    v7 = &unk_104E6694;
                    while ( *v7 != 1 )
                    {
                      ++v6;
                      v7 += 6;
                      if ( v6 >= dword_104E4E30 )
                        goto LABEL_26;
                    }
                    v27 = 1;
                    v8 = *(__int128 *)((char *)&xmmword_104E6684 + 24 * v6);
                    dword_104E4E3C = 1;
                    v30 = v8;
                  }
LABEL_26:
                  if ( v4(a1, &v30, 0, 0, 0) == 0 )
                  {
                    Sleep(0x7D0u);
                    if ( v1(a1, &v30, 0, 1, 1, 0, &v28) == 0
                      && v28 != 0
                      && (v27 != 1 || v29(a1, &v30, 7, 0, &v19, &v26, &v20) == 0) )
                    {
                      v9 = (wchar_t *)sub_1027C230((int)v33, nullptr, nullptr, 0);
                      v23 = v9;
                      v10 = (wchar_t *)sub_1027C230((int)v31, nullptr, nullptr, 0);
                      v22 = v10;
                      v11 = sub_1027C230((int)v34, nullptr, nullptr, 0);
                      v12 = v28;
                      v13 = 0;
                      Block = v11;
                      v24 = 0;
                      v29 = nullptr;
                      if ( *(int *)(v28 + 4) > 0 )
                      {
                        v14 = 0;
                        v15 = &DstBuf;
                        do
                        {
                          if ( v14 >= 18000 )
                            break;
                          Format = v23;
                          if ( v27 == 1
                            && v26[560] == *(_BYTE *)(v14 + v12 + 48)
                            && v26[561] == *(_BYTE *)(v14 + v12 + 49)
                            && v26[562] == *(_BYTE *)(v14 + v12 + 50)
                            && v26[563] == *(_BYTE *)(v14 + v12 + 51)
                            && v26[564] == *(_BYTE *)(v14 + v12 + 52)
                            && v26[565] == *(_BYTE *)(v14 + v12 + 53) )
                          {
                            Format = v22;
                            dword_104E4E38 = v13;
                          }
                          memset(v15, 0, 0x50u);
                          mbstowcs_s(nullptr, v15, 0x28u, (const char *)(v14 + v12 + 12), 0x1Fu);
                          swprintf_s(
                            v15 + 40,
                            0x14u,
                            Format,
                            *(unsigned __int8 *)(v14 + v28 + 48),
                            *(unsigned __int8 *)(v14 + v28 + 49),
                            *(unsigned __int8 *)(v14 + v28 + 50),
                            *(unsigned __int8 *)(v14 + v28 + 51),
                            *(unsigned __int8 *)(v14 + v28 + 52),
                            *(unsigned __int8 *)(v14 + v28 + 53));
                          v16 = sub_1027A540(v15, (const unsigned __int16 *)Block);
                          v12 = v28;
                          v13 = (int)v29;
                          if ( !v16 )
                          {
                            v17 = *(_DWORD *)(v14 + v28 + 64);
                            v13 = (int)v29 + 1;
                            ++dword_104E4E34;
                            *((_DWORD *)v15 + 30) = v17;
                            v15 += 62;
                            v29 = (int (__stdcall *)(int, __int128 *, int, _DWORD, int *, _BYTE **, int *))v13;
                          }
                          v14 += 360;
                          ++v24;
                        }
                        while ( v24 < *(_DWORD *)(v12 + 4) );
                        v9 = v23;
                        v10 = v22;
                      }
                      if ( v26 != nullptr )
                        v18(v26);
                      sub_1027BC80(v9);
                      sub_1027BC80(v10);
                      sub_1027BC80(Block);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
