void __usercall sub_1026EA20(int a1@<ebp>)
{
  int (__stdcall *v1)(void *, void *, int); // esi
  void *v2; // edi
  int v3; // eax
  void *v4; // eax
  void *v5; // esi
  int v6; // eax
  int v7; // edi
  bool v8; // zf
  _DWORD *v9; // eax
  _DWORD *v10; // eax
  int v11; // [esp-D4h] [ebp-E0h]
  void *v12; // [esp-D0h] [ebp-DCh]
  void *v13; // [esp-CCh] [ebp-D8h]
  size_t v14; // [esp-C8h] [ebp-D4h]
  int v15; // [esp-C8h] [ebp-D4h]
  void *v16; // [esp-C8h] [ebp-D4h]
  int (__stdcall *v17)(void *, void *, int); // [esp-C4h] [ebp-D0h]
  void *v18; // [esp-C4h] [ebp-D0h]
  _BYTE v19[32]; // [esp-C0h] [ebp-CCh] BYREF
  _DWORD v20[8]; // [esp-A0h] [ebp-ACh] BYREF
  _DWORD v21[8]; // [esp-80h] [ebp-8Ch] BYREF
  _DWORD v22[6]; // [esp-60h] [ebp-6Ch] BYREF
  _DWORD v23[5]; // [esp-48h] [ebp-54h] BYREF
  _DWORD v24[5]; // [esp-34h] [ebp-40h] BYREF
  _DWORD v25[11]; // [esp-20h] [ebp-2Ch] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v25[8] = a1;
  v25[9] = retaddr;
  v13 = nullptr;
  v22[0] = -2109540380;
  v22[1] = 54980590;
  v22[2] = 759623284;
  v22[3] = 440849272;
  v22[4] = -1102649748;
  v22[5] = 1425439329;
  v25[0] = -465509238;
  v25[1] = 54980590;
  v25[2] = 759624564;
  v25[3] = -1102648635;
  v25[4] = 991775596;
  v25[5] = 1413939041;
  LOWORD(v25[6]) = -19497;
  v24[0] = -1773746972;
  v24[1] = 4648942;
  v24[2] = 591852404;
  v24[3] = -1102687739;
  v24[4] = 247815788;
  v23[0] = -1773746972;
  v23[1] = 1413935086;
  v23[2] = -1555631244;
  v23[3] = -1102664699;
  v23[4] = 244686956;
  v20[0] = -464722794;
  v20[1] = 4648942;
  v20[2] = 591842932;
  v20[3] = -1069133192;
  v20[4] = 2084986476;
  v20[5] = 491160161;
  v20[6] = 1027670866;
  LOWORD(v20[7]) = 10742;
  v21[0] = -464722794;
  v21[1] = 1413935086;
  v21[2] = -1555640716;
  v21[3] = -1069110152;
  v21[4] = 2085003372;
  v21[5] = 491160161;
  v21[6] = 1832977234;
  LOWORD(v21[7]) = 10742;
  if ( word_104D3E6C == 0 )
  {
    memset(v19, 0, sizeof(v19));
    v1 = (int (__stdcall *)(void *, void *, int))sub_102726F0();
    v17 = v1;
    if ( v1 != nullptr )
    {
      v2 = (void *)sub_1027C230(v22, 0, 0, 0);
      v3 = v1(v2, nullptr, 0);
      if ( v3 == 0 )
        goto LABEL_7;
      v11 = v3 + 1;
      v14 = 2 * (v3 + 1);
      v4 = malloc(v14);
      v5 = v4;
      if ( v4 == nullptr )
        goto LABEL_7;
      memset(v4, 0, v14);
      if ( v17(v2, v5, v11) == 0 )
      {
        free(v5);
LABEL_7:
        sub_1027BC80(v2);
        return;
      }
      sub_1027BC80(v2);
      if ( sub_1027A770(v5) != 0 || sub_1027A820(v19) == 0 )
      {
LABEL_27:
        free(v5);
        return;
      }
      v12 = (void *)sub_1027C230(v25, 0, 0, 0);
      v6 = v17(v12, nullptr, 0);
      v15 = v6;
      if ( v6 != 0 )
      {
        v7 = 1;
        v15 = v6 + 1;
        v13 = malloc(2 * (v6 + 1));
        if ( v13 == nullptr )
        {
          v7 = 0;
          sub_1027BC80(v12);
LABEL_21:
          v9 = v20;
LABEL_22:
          v18 = (void *)sub_1027C230(v9, 0, 0, 0);
          if ( sub_1026F890(
                 &xmmword_104D3E44 + 17 * (unsigned __int16)word_104D3E6C,
                 0xFu,
                 0xFFFFFFFF,
                 (wchar_t *)v18,
                 (char)v5) == -1 )
          {
            sub_1027BC80(v18);
            v10 = v24;
            if ( v7 != 0 )
              v10 = v23;
            v18 = (void *)sub_1027C230(v10, 0, 0, 0);
            sub_1027ACC0(&xmmword_104D3E44 + 17 * (unsigned __int16)word_104D3E6C, 0x10u, (wchar_t *)v18);
          }
          ++word_104D3E6C;
          dword_104D3E70 = 1;
          sub_1027BC80(v18);
          goto LABEL_27;
        }
      }
      else
      {
        v7 = 0;
      }
      sub_1027BC80(v12);
      if ( v7 != 0 )
      {
        memset(v13, 0, 2 * v15);
        v16 = (void *)sub_1027C230(v25, 0, 0, 0);
        v7 = v17(v16, v13, v11) != 0 ? v7 : 0;
        if ( v13 != nullptr )
          free(v13);
        sub_1027BC80(v16);
        if ( v7 != 0 && sub_1027A770(v5) == 0 )
        {
          v8 = sub_1027A820(v19) == 0;
          v9 = v21;
          if ( !v8 )
            goto LABEL_22;
        }
      }
      goto LABEL_21;
    }
  }
}
