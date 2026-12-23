int __stdcall sub_1028DDE0(LPCWSTR lpLibFileName, int a2, rsize_t SizeInWords, unsigned __int16 *a4)
{
  int v4; // esi
  void *v5; // ebx
  void *v6; // eax
  int v7; // eax
  wchar_t *v8; // esi
  HMODULE Library; // eax
  wchar_t *v11; // [esp+Ch] [ebp-114h]
  wchar_t *v12; // [esp+10h] [ebp-110h]
  wchar_t *v13; // [esp+14h] [ebp-10Ch]
  wchar_t *v14; // [esp+18h] [ebp-108h]
  wchar_t *v15; // [esp+1Ch] [ebp-104h]
  wchar_t *v16; // [esp+20h] [ebp-100h]
  wchar_t *v17; // [esp+24h] [ebp-FCh]
  wchar_t *v18; // [esp+28h] [ebp-F8h]
  wchar_t *v19; // [esp+2Ch] [ebp-F4h]
  wchar_t *v20; // [esp+30h] [ebp-F0h]
  int (__stdcall *v21)(LPCWSTR); // [esp+34h] [ebp-ECh]
  wchar_t *v22; // [esp+34h] [ebp-ECh]
  int (__stdcall *v23)(int, int, rsize_t); // [esp+38h] [ebp-E8h]
  int v24; // [esp+3Ch] [ebp-E4h]
  wchar_t *v25; // [esp+40h] [ebp-E0h]
  wchar_t *v26; // [esp+40h] [ebp-E0h]
  HMODULE hLibModule; // [esp+44h] [ebp-DCh]
  wchar_t *SubStr; // [esp+48h] [ebp-D8h]
  int SubStra; // [esp+48h] [ebp-D8h]
  void *Block; // [esp+4Ch] [ebp-D4h]
  _DWORD v31[3]; // [esp+54h] [ebp-CCh] BYREF
  __int16 v32; // [esp+60h] [ebp-C0h]
  _DWORD v33[3]; // [esp+64h] [ebp-BCh] BYREF
  __int16 v34; // [esp+70h] [ebp-B0h]
  _DWORD v35[3]; // [esp+74h] [ebp-ACh] BYREF
  __int16 v36; // [esp+80h] [ebp-A0h]
  _DWORD v37[3]; // [esp+84h] [ebp-9Ch] BYREF
  __int16 v38; // [esp+90h] [ebp-90h]
  _DWORD v39[3]; // [esp+94h] [ebp-8Ch] BYREF
  __int16 v40; // [esp+A0h] [ebp-80h]
  _DWORD v41[3]; // [esp+A4h] [ebp-7Ch] BYREF
  __int16 v42; // [esp+B0h] [ebp-70h]
  _DWORD v43[3]; // [esp+B4h] [ebp-6Ch] BYREF
  __int16 v44; // [esp+C0h] [ebp-60h]
  _DWORD v45[3]; // [esp+C4h] [ebp-5Ch] BYREF
  __int16 v46; // [esp+D0h] [ebp-50h]
  _DWORD v47[3]; // [esp+D4h] [ebp-4Ch] BYREF
  __int16 v48; // [esp+E0h] [ebp-40h]
  _DWORD v49[3]; // [esp+E4h] [ebp-3Ch] BYREF
  __int16 v50; // [esp+F0h] [ebp-30h]
  _DWORD v51[3]; // [esp+F4h] [ebp-2Ch] BYREF
  __int16 v52; // [esp+100h] [ebp-20h]
  _DWORD v53[3]; // [esp+104h] [ebp-1Ch] BYREF
  __int16 v54; // [esp+110h] [ebp-10h]
  _DWORD v55[2]; // [esp+114h] [ebp-Ch] BYREF

  v4 = 0;
  v55[0] = -481111581;
  v55[1] = -230232082;
  if ( lpLibFileName != nullptr && a2 != 0 && SizeInWords != 0 )
  {
    v21 = (int (__stdcall *)(LPCWSTR))sub_10273390();
    if ( v21 != nullptr )
    {
      v23 = (int (__stdcall *)(int, int, rsize_t))sub_10272FF0();
      if ( v23 != nullptr )
      {
        v5 = malloc(0x2002u);
        v6 = malloc(0x2002u);
        Block = v6;
        if ( v5 != nullptr )
        {
          if ( v6 != nullptr )
          {
            memset(v5, 0, 0x2002u);
            memset(Block, 0, 0x2002u);
            v53[0] = -463674377;
            v53[1] = 1363603438;
            v53[2] = 2118579060;
            v54 = 26649;
            v51[0] = -463674377;
            v51[1] = 977727470;
            v51[2] = -616107148;
            v52 = 26821;
            v49[0] = -463674377;
            v49[1] = 1363603438;
            v49[2] = 88535924;
            v50 = 26814;
            v47[0] = -463674377;
            v47[1] = 977727470;
            v47[2] = 2101801844;
            v48 = 26629;
            v45[0] = -463674377;
            v45[1] = 1363603438;
            v45[2] = 1648817012;
            v46 = 26649;
            v43[0] = -463674377;
            v43[1] = 977727470;
            v43[2] = 1061614452;
            v44 = 26821;
            v41[0] = -463674377;
            v41[1] = 1363603438;
            v41[2] = -1824066700;
            v42 = 26814;
            v39[0] = -463674377;
            v39[1] = 977727470;
            v39[2] = -867765388;
            v40 = 26629;
            v37[0] = -463674377;
            v37[1] = 2085023726;
            v37[2] = 2085024628;
            v38 = 26775;
            v35[0] = -463674377;
            v35[1] = -699994130;
            v35[2] = -699993228;
            v36 = 26876;
            v33[0] = -463674377;
            v33[1] = 2085023726;
            v33[2] = 2085024628;
            v34 = 26670;
            v31[0] = -463674377;
            v31[1] = -699994130;
            v31[2] = -699993228;
            v32 = 26800;
            SubStr = (wchar_t *)sub_1027C230((int)v53, nullptr, nullptr, 0);
            v20 = (wchar_t *)sub_1027C230((int)v51, nullptr, nullptr, 0);
            v19 = (wchar_t *)sub_1027C230((int)v49, nullptr, nullptr, 0);
            v18 = (wchar_t *)sub_1027C230((int)v47, nullptr, nullptr, 0);
            v17 = (wchar_t *)sub_1027C230((int)v45, nullptr, nullptr, 0);
            v16 = (wchar_t *)sub_1027C230((int)v43, nullptr, nullptr, 0);
            v15 = (wchar_t *)sub_1027C230((int)v41, nullptr, nullptr, 0);
            v14 = (wchar_t *)sub_1027C230((int)v39, nullptr, nullptr, 0);
            v13 = (wchar_t *)sub_1027C230((int)v37, nullptr, nullptr, 0);
            v12 = (wchar_t *)sub_1027C230((int)v35, nullptr, nullptr, 0);
            v11 = (wchar_t *)sub_1027C230((int)v33, nullptr, nullptr, 0);
            v25 = (wchar_t *)sub_1027C230((int)v31, nullptr, nullptr, 0);
            if ( wcsstr(lpLibFileName, SubStr) != nullptr
              || wcsstr(lpLibFileName, v20) != nullptr
              || wcsstr(lpLibFileName, v19) != nullptr
              || wcsstr(lpLibFileName, v18) != nullptr
              || wcsstr(lpLibFileName, v17) != nullptr
              || wcsstr(lpLibFileName, v16) != nullptr
              || wcsstr(lpLibFileName, v15) != nullptr
              || wcsstr(lpLibFileName, v14) != nullptr
              || wcsstr(lpLibFileName, v13) != nullptr
              || wcsstr(lpLibFileName, v12) != nullptr
              || wcsstr(lpLibFileName, v11) != nullptr
              || (v24 = 0, wcsstr(lpLibFileName, v25) != nullptr) )
            {
              v24 = 1;
            }
            sub_1027BC80(SubStr);
            sub_1027BC80(v20);
            sub_1027BC80(v19);
            sub_1027BC80(v18);
            sub_1027BC80(v17);
            sub_1027BC80(v16);
            sub_1027BC80(v15);
            sub_1027BC80(v14);
            sub_1027BC80(v13);
            sub_1027BC80(v12);
            sub_1027BC80(v11);
            sub_1027BC80(v25);
            if ( v24 == 1 )
            {
              v7 = v21(lpLibFileName);
              if ( v7 != 0 && v23(v7, a2, SizeInWords) != 0 )
                goto LABEL_49;
            }
            if ( v23(0, (int)v5, 4096) == 0 )
            {
              SubStra = 0;
LABEL_37:
              if ( lpFileName != nullptr )
              {
                v4 = sub_1028E7C0((wchar_t *)lpFileName, (int)lpLibFileName, a2, SizeInWords, 1);
                if ( v4 == 1 )
                  goto LABEL_49;
              }
              if ( v24 == 1 )
              {
                Library = LoadLibraryExW(lpLibFileName, nullptr, 1u);
                hLibModule = Library;
                if ( Library != nullptr )
                {
                  if ( v23((int)Library, a2, SizeInWords) != 0 )
                    v4 = 1;
                  FreeLibrary(hLibModule);
                }
                if ( v4 == 1 )
                  goto LABEL_49;
              }
              if ( SubStra == 1 && (v4 = sub_1028E7C0((wchar_t *)Block, (int)lpLibFileName, a2, SizeInWords, 1)) == 1
                || dword_104D3E20 != nullptr
                && (v4 = sub_1028E7C0(dword_104D3E20, (int)lpLibFileName, a2, SizeInWords, 1)) == 1 )
              {
LABEL_49:
                free(v5);
                free(Block);
                return 1;
              }
LABEL_35:
              free(v5);
              free(Block);
              return v4;
            }
            SubStra = 1;
            v8 = (wchar_t *)sub_1027C230((int)v55, nullptr, nullptr, 0);
            v22 = wcsrchr((const wchar_t *)v5, *v8);
            sub_1027BC80(v8);
            if ( v22 != nullptr )
              *v22 = 0;
            sub_1027ACC0((wchar_t *)Block, 0x1000u, (wchar_t *)v5);
            if ( a4 == nullptr || (SubStra = 1, wcslen(a4) == 0) )
            {
              v4 = 0;
              goto LABEL_37;
            }
            if ( sub_1027ABF0((wchar_t *)v5, 0x1000u, a4) )
            {
              v26 = (wchar_t *)sub_1027C230((int)v55, nullptr, nullptr, 0);
              if ( sub_1027ABF0((wchar_t *)v5, 0x1000u, v26) )
              {
                sub_1027BC80(v26);
                v4 = sub_1028E7C0((wchar_t *)v5, (int)lpLibFileName, a2, SizeInWords, 0);
                goto LABEL_35;
              }
              sub_1027BC80(v26);
            }
            free(v5);
            free(Block);
          }
          else
          {
            free(v5);
          }
        }
        else if ( v6 != nullptr )
        {
          free(v6);
        }
      }
    }
  }
  return 0;
}
