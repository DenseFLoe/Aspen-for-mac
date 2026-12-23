int __cdecl sub_101D25A0(int a1, char *a2, _DWORD *a3)
{
  int v3; // ebp
  int v4; // eax
  const CHAR *v5; // esi
  char *v6; // ebp
  int v7; // edi
  void **v8; // ebx
  _BYTE *v9; // edi
  _DWORD *v10; // edi
  char *v11; // ebx
  int v12; // edi
  int v13; // eax
  int i; // edx
  char *v15; // esi
  char v16; // cl
  int v17; // edi
  _DWORD *v18; // esi
  int v19; // ecx
  int v20; // edx
  unsigned __int8 v21; // al
  int v22; // edx
  int v23; // esi
  const char *v24; // ebx
  unsigned __int8 v25; // dl
  _BYTE *v26; // ebx
  _BYTE *v27; // edi
  _BYTE *v28; // esi
  _BYTE *v29; // eax
  char v30; // cl
  void *v31; // edi
  _BYTE *v32; // eax
  _BYTE *v33; // edi
  int v34; // esi
  const char *v35; // ebp
  const char *v36; // esi
  bool v37; // zf
  char *v38; // esi
  int v39; // edi
  int *v40; // eax
  int v41; // esi
  _BYTE *v42; // eax
  int v43; // eax
  int v44; // eax
  int v46; // esi
  int v47; // ecx
  const char *v48; // [esp-14h] [ebp-6Ch]
  char *v49; // [esp-4h] [ebp-5Ch]
  char *v50; // [esp+10h] [ebp-48h]
  void **v51; // [esp+14h] [ebp-44h]
  int v52; // [esp+18h] [ebp-40h]
  _DWORD *v53; // [esp+1Ch] [ebp-3Ch]
  void *v54; // [esp+20h] [ebp-38h]
  int *v55; // [esp+24h] [ebp-34h]
  void *Block; // [esp+28h] [ebp-30h] BYREF
  int j; // [esp+2Ch] [ebp-2Ch]
  int cchWideChar; // [esp+30h] [ebp-28h] BYREF
  int v59; // [esp+34h] [ebp-24h]
  int v60; // [esp+38h] [ebp-20h]
  void *Src; // [esp+3Ch] [ebp-1Ch] BYREF
  char *FileName; // [esp+40h] [ebp-18h] BYREF
  int v63; // [esp+44h] [ebp-14h]
  _BYTE v64[16]; // [esp+48h] [ebp-10h] BYREF

  v3 = a1;
  v51 = nullptr;
  v54 = nullptr;
  v4 = *(_DWORD *)(a1 + 8);
  v5 = nullptr;
  v59 = 0;
  v63 = v4;
  v55 = nullptr;
  Block = nullptr;
  cchWideChar = 0;
  v53 = sub_1018AA30();
  if ( v53 != nullptr )
  {
    v9 = sub_10152AD0("default");
    v54 = v9;
    Src = v9;
    if ( v9 == nullptr )
    {
      sub_100F7360(14, 121, 65, (int)"crypto\\conf\\conf_def.c", 208);
LABEL_5:
      v6 = a2;
      v7 = a1;
      v8 = nullptr;
      goto LABEL_87;
    }
    if ( sub_101D3AC0(a1) == 0 )
    {
      sub_100F7360(14, 121, 65, (int)"crypto\\conf\\conf_def.c", 213);
      goto LABEL_5;
    }
    v60 = sub_101D3B00(a1, v9);
    if ( v60 == 0 )
    {
      sub_100F7360(14, 121, 103, (int)"crypto\\conf\\conf_def.c", 219);
      goto LABEL_5;
    }
    v10 = v53;
    v52 = 0;
    j = 0;
    if ( sub_1018A850((int)v53, 0x200u) == 0 )
    {
      v6 = a2;
      goto LABEL_106;
    }
    v11 = a2;
    v50 = a2;
    while ( 1 )
    {
      v12 = v52 + v10[1];
      *(_BYTE *)v12 = 0;
      sub_10148460(v11, v12, 511);
      *(_BYTE *)(v12 + 511) = 0;
      v13 = strlen((const char *)v12);
      for ( i = v13; v13 == 0; i = v13 )
      {
        if ( j != 0 )
          break;
        if ( cchWideChar != 0 )
        {
          v15 = (char *)sub_101D30B0(v5, (int)&cchWideChar);
          if ( v15 != nullptr )
            goto LABEL_18;
          sub_100F4610(Block);
          Block = nullptr;
        }
        v15 = (char *)sub_10147B90(v55);
        if ( v15 == nullptr )
        {
          sub_1018A800(v53);
          sub_100F4610(v54);
          sub_10147A00((void **)v55);
          return 1;
        }
LABEL_18:
        sub_10148AE0(v11);
        v11 = v15;
        v50 = v15;
        sub_10148460(v15, v12, 511);
        *(_BYTE *)(v12 + 511) = 0;
        v13 = strlen((const char *)v12);
        v5 = (const CHAR *)Block;
      }
      for ( j = 0; v13 > 0; --v13 )
      {
        v16 = *(_BYTE *)(v12 + v13 - 1);
        if ( v16 != 13 && v16 != 10 )
          break;
      }
      if ( i != 0 && v13 == i )
      {
        v17 = 1;
        j = 1;
      }
      else
      {
        ++v59;
        *(_BYTE *)(v13 + v12) = 0;
        v17 = j;
      }
      v18 = v53;
      v19 = v13 + v52;
      v52 = v19;
      v51 = nullptr;
      if ( v19 >= 1 )
      {
        v20 = v53[1] - 1;
        v21 = *(_BYTE *)(v20 + v19);
        v22 = v19 + v20;
        if ( v21 <= 0x7Fu && (*(_WORD *)(*(_DWORD *)(v3 + 4) + 2 * v21) & 0x20) != 0 )
        {
          if ( v19 <= 1 || sub_101D31F0(v3, *(_BYTE *)(v22 - 1), 32) == 0 )
          {
            --v52;
            j = 1;
            goto LABEL_78;
          }
          v18 = v53;
        }
      }
      if ( v17 == 0 )
      {
        v23 = v18[1];
        v52 = 0;
        sub_101D2E50(v3, v23);
        v24 = (const char *)sub_101D3060(v3, v23);
        v25 = *v24;
        if ( *v24 <= 0x7Fu && (*(_WORD *)(*(_DWORD *)(v3 + 4) + 2 * v25) & 8) != 0 )
          goto LABEL_77;
        if ( v25 == 91 )
        {
          v26 = (_BYTE *)sub_101D3060(v3, v24 + 1);
          v27 = v26;
          v28 = (_BYTE *)sub_101D2FF0(v3, v26);
          v29 = (_BYTE *)sub_101D3060(v3, v28);
          v30 = *v29;
          if ( *v29 != 93 )
          {
            while ( v30 != 0 && v27 != v29 )
            {
              v27 = v29;
              v28 = (_BYTE *)sub_101D2FF0(v3, v29);
              v29 = (_BYTE *)sub_101D3060(v3, v28);
              v30 = *v29;
              if ( *v29 == 93 )
                goto LABEL_42;
            }
            sub_100F7360(14, 121, 100, (int)"crypto\\conf\\conf_def.c", 324);
            v7 = a1;
LABEL_85:
            v8 = nullptr;
LABEL_86:
            v6 = v50;
            goto LABEL_87;
          }
LABEL_42:
          *v28 = 0;
          if ( sub_101D3350(v3, 0, &Src, v26) == 0 )
          {
            v7 = a1;
            v54 = Src;
            goto LABEL_85;
          }
          v31 = Src;
          v54 = Src;
          v60 = sub_101D3960(v3, Src);
          if ( v60 == 0 )
          {
            v60 = sub_101D3B00(v3, v31);
            if ( v60 == 0 )
            {
              sub_100F7360(14, 121, 103, (int)"crypto\\conf\\conf_def.c", 334);
              v7 = a1;
              goto LABEL_85;
            }
          }
          goto LABEL_77;
        }
        v32 = (_BYTE *)sub_101D2FF0(v3, v24);
        v33 = v32;
        if ( *v32 == 58 && v32[1] == 58 )
        {
          v34 = a1;
          *v32 = 0;
          v35 = v24;
          v24 = v32 + 2;
          v33 = (_BYTE *)sub_101D2FF0(a1, v32 + 2);
        }
        else
        {
          v35 = (const char *)v54;
          v34 = a1;
        }
        v36 = (const char *)sub_101D3060(v34, v33);
        if ( strncmp(v24, ".include", 8u) != 0 )
        {
          if ( *v36 != 61 )
            goto LABEL_103;
          *v33 = 0;
          v7 = a1;
          v41 = sub_101D3060(a1, v36 + 1);
          sub_101D3830(a1, v41);
          v51 = (void **)sub_100F45E0(12);
          if ( v51 == nullptr )
          {
            sub_100F7360(14, 121, 65, (int)"crypto\\conf\\conf_def.c", 400);
            goto LABEL_85;
          }
          v42 = sub_10152AD0(v24);
          v8 = v51;
          v51[1] = v42;
          v51[2] = nullptr;
          if ( v42 == nullptr )
          {
            sub_100F7360(14, 121, 65, (int)"crypto\\conf\\conf_def.c", 406);
            goto LABEL_86;
          }
          if ( sub_101D3350(a1, v35, v51 + 2, v41) == 0 )
            goto LABEL_86;
          v43 = strcmp(v35, (const char *)v54);
          if ( v43 != 0 )
            v43 = v43 < 0 ? -1 : 1;
          if ( v43 != 0 )
          {
            v44 = sub_101D3960(a1, v35);
            if ( v44 == 0 )
            {
              v49 = (char *)v35;
              v3 = a1;
              v44 = sub_101D3B00(a1, v49);
              if ( v44 == 0 )
              {
                sub_100F7360(14, 121, 103, (int)"crypto\\conf\\conf_def.c", 418);
                goto LABEL_86;
              }
              goto LABEL_75;
            }
          }
          else
          {
            v44 = v60;
          }
          v3 = a1;
LABEL_75:
          if ( sub_101D3890(v3, v44, v51) == 0 )
          {
            sub_100F7360(14, 121, 65, (int)"crypto\\conf\\conf_def.c", 424);
            goto LABEL_86;
          }
          v51 = nullptr;
LABEL_77:
          v11 = v50;
          goto LABEL_78;
        }
        if ( v36 == v24 + 8 && *v36 != 61 )
        {
LABEL_103:
          sub_100F7360(14, 121, 101, (int)"crypto\\conf\\conf_def.c", 391);
          v7 = a1;
          goto LABEL_85;
        }
        v37 = *v36 == 61;
        FileName = nullptr;
        if ( v37 )
          v36 = (const char *)sub_101D3060(a1, v36 + 1);
        sub_101D3830(a1, v36);
        v48 = v35;
        v3 = a1;
        if ( sub_101D3350(a1, v48, &FileName, v36) == 0 )
          goto LABEL_84;
        v38 = FileName;
        v39 = sub_101D3220(FileName, (int)&cchWideChar, (int)&Block);
        if ( v38 != Block )
          sub_100F4610(v38);
        if ( v39 == 0 )
          goto LABEL_77;
        v40 = v55;
        if ( v55 == nullptr )
        {
          v40 = sub_10147B00();
          v55 = v40;
          if ( v40 == nullptr )
          {
            sub_100F7360(14, 121, 65, (int)"crypto\\conf\\conf_def.c", 378);
LABEL_84:
            v7 = a1;
            goto LABEL_85;
          }
        }
        if ( sub_10147C10(v40, (int)v50) == 0 )
        {
          sub_100F7360(14, 121, 65, (int)"crypto\\conf\\conf_def.c", 383);
          goto LABEL_84;
        }
        v11 = (char *)v39;
        v50 = (char *)v39;
      }
LABEL_78:
      v10 = v53;
      if ( sub_1018A850((int)v53, v52 + 512) == 0 )
      {
        v6 = v50;
LABEL_106:
        sub_100F7360(14, 121, 7, (int)"crypto\\conf\\conf_def.c", 227);
        v7 = a1;
        v8 = nullptr;
        goto LABEL_87;
      }
      v5 = (const CHAR *)Block;
    }
  }
  sub_100F7360(14, 121, 7, (int)"crypto\\conf\\conf_def.c", 202);
  v6 = a2;
  v7 = a1;
  v8 = nullptr;
LABEL_87:
  sub_1018A800(v53);
  sub_100F4610(v54);
  if ( sub_10147B80((int)v55) > 0 )
  {
    do
    {
      v46 = sub_10147B90(v55);
      sub_10148AE0(v6);
      v6 = (char *)v46;
    }
    while ( sub_10147B80((int)v55) > 0 );
    v8 = v51;
  }
  sub_10147A00((void **)v55);
  sub_100F4610(Block);
  if ( cchWideChar != 0 )
    sub_101D7940(&cchWideChar);
  v47 = v59;
  if ( a3 != nullptr )
    *a3 = v59;
  sub_10148E60((int)v64, 13, "%ld", v47);
  sub_100F6B60(2, "line ", v64);
  if ( v63 != *(_DWORD *)(v7 + 8) )
  {
    sub_101A41A0(*(_DWORD *)(v7 + 8));
    *(_DWORD *)(v7 + 8) = 0;
  }
  if ( v8 != nullptr )
  {
    sub_100F4610(v8[1]);
    sub_100F4610(v8[2]);
    sub_100F4610(v8);
  }
  return 0;
}
