int __stdcall sub_10293040(
        int a1,
        wchar_t *a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        wchar_t *a10)
{
  int v10; // ebx
  int v11; // edi
  int v12; // esi
  wchar_t *v13; // eax
  int v14; // ecx
  int v15; // esi
  HANDLE v16; // esi
  HGLOBAL hMem[4]; // [esp+0h] [ebp-10B4h] BYREF
  wchar_t *DstBuf; // [esp+10h] [ebp-10A4h]
  int v20; // [esp+14h] [ebp-10A0h]
  void *v21; // [esp+18h] [ebp-109Ch]
  void *v22; // [esp+1Ch] [ebp-1098h]
  HANDLE hHandle; // [esp+20h] [ebp-1094h]
  int v24; // [esp+24h] [ebp-1090h]
  int v25; // [esp+28h] [ebp-108Ch]
  int v26; // [esp+2Ch] [ebp-1088h]
  int v27; // [esp+30h] [ebp-1084h]
  void *Block; // [esp+34h] [ebp-1080h]
  int v29; // [esp+38h] [ebp-107Ch] BYREF
  wchar_t *v30; // [esp+3Ch] [ebp-1078h] BYREF
  char Str[4096]; // [esp+40h] [ebp-1074h] BYREF
  _DWORD v32[23]; // [esp+1040h] [ebp-74h] BYREF
  __int16 v33; // [esp+109Ch] [ebp-18h]
  _DWORD v34[3]; // [esp+10A0h] [ebp-14h] BYREF
  __int16 v35; // [esp+10ACh] [ebp-8h]

  v10 = 210;
  v30 = a2;
  v11 = 0;
  v27 = a3;
  v20 = a4;
  DstBuf = a10;
  v26 = a1;
  v24 = 0;
  v25 = 0;
  *(_OWORD *)hMem = 0;
  v34[0] = -463674377;
  v34[1] = 239529966;
  v34[2] = 994505588;
  v35 = -21307;
  v32[0] = -468917209;
  v32[1] = 1682370542;
  v32[2] = 4645236;
  v32[3] = -817484424;
  v32[4] = -582597268;
  v32[5] = 239500897;
  v32[6] = -1405023662;
  v32[7] = 88194118;
  v32[8] = 1682026555;
  v32[9] = 2017539631;
  v32[10] = 2017577267;
  v32[11] = 2084679207;
  v32[12] = 591474712;
  v32[13] = 1027711244;
  v32[14] = 2118223361;
  v32[15] = 1363221237;
  v32[16] = -1170127634;
  v32[17] = 1682020066;
  v32[18] = 457278423;
  v32[19] = -12487733;
  v32[20] = -381588292;
  v32[21] = 88210608;
  v32[22] = -616485979;
  v33 = 9878;
  v21 = sub_1027C230((int)v34, nullptr, nullptr, 0);
  v22 = sub_1027C230((int)v32, nullptr, nullptr, 0);
  v29 = 0;
  hHandle = nullptr;
  Block = nullptr;
  if ( sub_10260230() )
    hHandle = sub_10292490();
  if ( a1 != 0 && v30 != nullptr )
  {
    v12 = sub_1028B260(hMem);
    v24 = v12;
    if ( v12 == 0 || dword_104E6898(v12, a7, a7, a7, a8) == 0 )
      goto LABEL_12;
    v13 = sub_102621E0(v30);
    Block = v13;
    if ( v13 == nullptr )
      goto LABEL_23;
    v14 = dword_104E687C(v12, v13, v27, 0);
    v25 = v14;
    if ( v14 == 0 )
      goto LABEL_12;
    v29 = a9 != 0 ? 0x800000 : 0;
    v11 = dword_104E6880(v14, v21, v26, 0, 0, 0, v29);
    if ( v11 == 0 )
      goto LABEL_12;
    if ( sub_1028A840((int)hMem, v12, v11, v26, (int)Block, v27) != 0 )
    {
      if ( a9 != 0 && (v29 = 13056, dword_104E6890(v11, 31, &v29, 4) == 0)
        || dword_104E6884(v11, v22, -1, v20, a5, a5, 0) == 0 )
      {
LABEL_12:
        GetLastError();
        goto LABEL_23;
      }
      if ( a6 != 0 )
      {
        v15 = 0;
        memset(Str, 0, sizeof(Str));
        if ( dword_104E6888(v11, 0) != 0 && (v30 = nullptr, dword_104E6894(v11, Str, 4096, &v30) != 0) )
        {
          while ( 1 )
          {
            v15 += (int)v30;
            if ( v30 == nullptr )
              break;
            v30 = nullptr;
            if ( dword_104E6894(v11, &Str[v15], 4096 - v15, &v30) == 0 )
              goto LABEL_22;
          }
          v10 = sub_1028BF60(Str, v15, DstBuf);
        }
        else
        {
LABEL_22:
          GetLastError();
          v10 = 4012;
        }
      }
    }
  }
LABEL_23:
  if ( hMem[1] != nullptr )
    GlobalFree(hMem[1]);
  if ( hMem[2] != nullptr )
    GlobalFree(hMem[2]);
  if ( hMem[3] != nullptr )
    GlobalFree(hMem[3]);
  if ( v11 != 0 )
    dword_104E68A0(v11);
  if ( v25 != 0 )
    dword_104E68A0(v25);
  if ( v24 != 0 )
    dword_104E68A0(v24);
  v16 = hHandle;
  if ( hHandle != nullptr && sub_10292520(hHandle) == 0 )
    sub_10292520(v16);
  sub_1027BC80(v22);
  sub_1027BC80(v21);
  if ( Block != nullptr )
    free(Block);
  return v10;
}
