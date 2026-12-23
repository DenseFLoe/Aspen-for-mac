unsigned int __cdecl RunMyself(int a1, int a2, void *a3)
{
  void **v3; // edi
  size_t v4; // eax
  size_t v5; // eax
  int v6; // esi
  void *v7; // edx
  size_t v8; // ecx
  void *message; // edx
  int v10; // ecx
  void *v11; // edx
  int v12; // ecx
  size_t *v13; // esi
  size_t *v14; // esi
  size_t *v15; // eax
  void **v16; // ecx
  size_t v17; // edi
  void **v18; // esi
  size_t v19; // esi
  _BYTE *v20; // eax
  _BYTE *v21; // esi
  void *v22; // eax
  void *v23; // edx
  size_t v24; // ecx
  char v25; // al
  int v26; // esi
  char *v27; // eax
  char *v28; // esi
  char *v29; // edi
  unsigned int v30; // ecx
  _DWORD *v31; // eax
  size_t v32; // ecx
  char *v33; // eax
  unsigned int v34; // ecx
  void *v35; // edx
  size_t v36; // ecx
  unsigned int result; // eax
  void *v38; // edx
  size_t v39; // ecx
  void *v40; // edx
  size_t v41; // ecx
  char *v42; // eax
  int v43; // esi
  char *v44; // eax
  char *v45; // eax
  char *v46; // esi
  char *v47; // edi
  unsigned int v48; // ecx
  _DWORD *v49; // eax
  size_t v50; // ecx
  char *v51; // eax
  unsigned int v52; // ecx
  void *v53; // edx
  size_t v54; // ecx
  void *v55; // edx
  size_t v56; // ecx
  void *v57; // [esp-34h] [ebp-100h]
  int v58; // [esp-30h] [ebp-FCh]
  int v59; // [esp-2Ch] [ebp-F8h]
  int v60; // [esp-28h] [ebp-F4h]
  int v61; // [esp-24h] [ebp-F0h]
  int v62; // [esp-20h] [ebp-ECh]
  void *v63; // [esp-1Ch] [ebp-E8h] BYREF
  _DWORD v64[5]; // [esp-18h] [ebp-E4h]
  size_t v65; // [esp-4h] [ebp-D0h]
  _DWORD v66[4]; // [esp+0h] [ebp-CCh] BYREF
  void *v67; // [esp+10h] [ebp-BCh]
  int v68; // [esp+14h] [ebp-B8h]
  unsigned int v69; // [esp+18h] [ebp-B4h]
  void *v70; // [esp+1Ch] [ebp-B0h] BYREF
  char *v71; // [esp+20h] [ebp-ACh]
  int v72; // [esp+24h] [ebp-A8h]
  void *v73; // [esp+28h] [ebp-A4h]
  char v74; // [esp+2Fh] [ebp-9Dh] BYREF
  char v75[36]; // [esp+30h] [ebp-9Ch] BYREF
  void *v76[5]; // [esp+54h] [ebp-78h] BYREF
  int v77; // [esp+68h] [ebp-64h]
  struct tagMSG Msg; // [esp+6Ch] [ebp-60h] BYREF
  void *Block[4]; // [esp+88h] [ebp-44h] BYREF
  size_t v80; // [esp+98h] [ebp-34h]
  unsigned int v81; // [esp+9Ch] [ebp-30h]
  void *Src[4]; // [esp+A0h] [ebp-2Ch] BYREF
  size_t Size[2]; // [esp+B0h] [ebp-1Ch]
  _DWORD *v84; // [esp+BCh] [ebp-10h]
  int v85; // [esp+C8h] [ebp-4h]

  v84 = v66;
  Block[0] = nullptr;
  v85 = 2;
  v80 = 0;
  v81 = 15;
  v76[0] = nullptr;
  v76[4] = nullptr;
  v69 = 15;
  v77 = 15;
  Src[0] = nullptr;
  Size[0] = 0;
  Size[1] = 15;
  std::string::assign(Src, a3, strlen((const char *)a3));
  LOBYTE(v85) = 3;
  v3 = Src;
  v64[0] = 0;
  v64[4] = 0;
  v65 = 0;
  if ( Size[1] >= 0x10 )
    v3 = (void **)Src[0];
  v68 = Size[0];
  if ( Size[0] >= 0x10 )
  {
    v5 = Size[0] | 0xF;
    if ( (Size[0] | 0xF) > 0x7FFFFFFF )
      v5 = 0x7FFFFFFF;
    v67 = (void *)v5;
    v64[0] = sub_10200510(v5 + 1);
    memmove((void *)v64[0], v3, v68 + 1);
    v4 = (size_t)v67;
  }
  else
  {
    v4 = 15;
    *(_OWORD *)v64 = *(_OWORD *)v3;
  }
  v65 = v4;
  v6 = sub_10217AC0((int)&Msg.message, v64[0], v64[1], v64[2], v64[3], v68);
  if ( Src != (void **)v6 )
  {
    if ( Size[1] >= 0x10 )
    {
      v7 = Src[0];
      v8 = Size[1] + 1;
      if ( Size[1] + 1 >= 0x1000 )
      {
        v7 = *((void **)Src[0] - 1);
        v8 = Size[1] + 36;
        if ( (unsigned int)((char *)Src[0] - (char *)v7 - 4) > 0x1F )
          goto LABEL_112;
      }
      v65 = v8;
      operator delete(v7);
    }
    Size[0] = 0;
    Size[1] = 15;
    LOBYTE(Src[0]) = 0;
    *(_OWORD *)Src = *(_OWORD *)v6;
    *(_QWORD *)Size = *(_QWORD *)(v6 + 16);
    *(_DWORD *)(v6 + 16) = 0;
    *(_DWORD *)(v6 + 20) = 15;
    *(_BYTE *)v6 = 0;
  }
  if ( Msg.pt.y >= 0x10u )
  {
    message = (void *)Msg.message;
    v10 = Msg.pt.y + 1;
    if ( (unsigned int)(Msg.pt.y + 1) < 0x1000
      || (message = *(void **)(Msg.message - 4), v10 = Msg.pt.y + 36, Msg.message - (unsigned int)message - 4 <= 0x1F) )
    {
      v65 = v10;
      operator delete(message);
      goto LABEL_18;
    }
LABEL_112:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_18:
  v70 = nullptr;
  v71 = nullptr;
  v72 = 0;
  Msg.message = 124;
  Msg.pt.y = 15;
  Msg.pt.x = 1;
  LOBYTE(v85) = 5;
  sub_10213C70(Src, &v70, &Msg.message);
  LOBYTE(v85) = 4;
  if ( Msg.pt.y >= 0x10u )
  {
    v11 = (void *)Msg.message;
    v12 = Msg.pt.y + 1;
    if ( (unsigned int)(Msg.pt.y + 1) >= 0x1000 )
    {
      v11 = *(void **)(Msg.message - 4);
      v12 = Msg.pt.y + 36;
      if ( Msg.message - (unsigned int)v11 - 4 > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    v65 = v12;
    operator delete(v11);
  }
  v13 = (size_t *)v70;
  if ( (v71 - (_BYTE *)v70) / 24 == 2 )
  {
    if ( Block != v70 )
    {
      if ( *((_DWORD *)v70 + 5) >= 0x10u )
        v13 = *(size_t **)v70;
      std::string::assign(Block, v13, *((_DWORD *)v70 + 4));
      v13 = (size_t *)v70;
    }
    v14 = v13 + 6;
    if ( v76 != (void **)v14 )
    {
      v15 = v14;
      if ( v14[5] >= 0x10 )
        v15 = (size_t *)*v14;
      std::string::assign(v76, v15, v14[4]);
      v69 = v77;
    }
  }
  else
  {
    v16 = Src;
    if ( Size[1] >= 0x10 )
      v16 = (void **)Src[0];
    v17 = Size[0];
    v67 = v16;
    v73 = (void *)v81;
    if ( Size[0] > v81 )
    {
      if ( Size[0] > 0x7FFFFFFF )
        unknown_libname_19();
      v19 = Size[0] | 0xF;
      if ( (Size[0] | 0xF) <= 0x7FFFFFFF )
      {
        if ( v81 <= 0x7FFFFFFF - (v81 >> 1) )
        {
          if ( v19 < (v81 >> 1) + v81 )
            v19 = (v81 >> 1) + v81;
        }
        else
        {
          v19 = 0x7FFFFFFF;
        }
      }
      else
      {
        v19 = 0x7FFFFFFF;
      }
      v20 = (_BYTE *)sub_10200510(v19 + 1);
      v81 = v19;
      v21 = v20;
      v68 = (int)v20;
      v80 = v17;
      memmove(v20, v67, v17);
      v22 = v73;
      v21[v17] = 0;
      if ( (unsigned int)v22 >= 0x10 )
      {
        v23 = Block[0];
        v24 = (size_t)v22 + 1;
        if ( (unsigned int)v22 + 1 >= 0x1000 )
        {
          v23 = *((void **)Block[0] - 1);
          v24 = (size_t)v22 + 36;
          if ( (unsigned int)((char *)Block[0] - (char *)v23 - 4) > 0x1F )
            goto LABEL_115;
        }
        v65 = v24;
        operator delete(v23);
      }
      Block[0] = v21;
    }
    else
    {
      v80 = Size[0];
      v65 = Size[0];
      v18 = Block;
      if ( v81 >= 0x10 )
        v18 = (void **)Block[0];
      memmove(v18, v16, v65);
      *((_BYTE *)v18 + v17) = 0;
    }
  }
  v25 = sub_10208750(v66[0], v66[1]);
  v26 = 0;
  while ( v25 != 0 )
  {
    if ( v26 >= 3600 )
    {
      v27 = (char *)sub_10200510(0x20u);
      v65 = 31;
      strcpy(v27, "SLMLOG:Egress semaphore exists.");
      sub_10217C80((char)v27, v64[1], v64[2], v64[3], 0x1Fu);
      v28 = (char *)v70;
      if ( v70 == nullptr )
        goto LABEL_67;
      v29 = v71;
      if ( v70 != v71 )
      {
        do
        {
          v30 = *((_DWORD *)v28 + 5);
          if ( v30 >= 0x10 )
          {
            v31 = *(_DWORD **)v28;
            v32 = v30 + 1;
            if ( v32 >= 0x1000 )
            {
              v32 += 35;
              if ( (unsigned int)v31 - *(v31 - 1) - 4 > 0x1F )
                goto LABEL_115;
              v31 = (_DWORD *)*(v31 - 1);
            }
            v65 = v32;
            operator delete(v31);
          }
          *((_DWORD *)v28 + 4) = 0;
          *((_DWORD *)v28 + 5) = 15;
          *v28 = 0;
          v28 += 24;
        }
        while ( v28 != v29 );
        v28 = (char *)v70;
      }
      v33 = v28;
      v34 = 24 * ((v72 - (int)v28) / 24);
      if ( v34 >= 0x1000 )
      {
        v28 = *((char **)v28 - 1);
        v34 += 35;
        if ( (unsigned int)(v33 - v28 - 4) > 0x1F )
          goto LABEL_115;
      }
      v65 = v34;
      operator delete(v28);
      v70 = nullptr;
      v71 = nullptr;
      v72 = 0;
LABEL_67:
      if ( Size[1] >= 0x10 )
      {
        v35 = Src[0];
        v36 = Size[1] + 1;
        if ( Size[1] + 1 < 0x1000
          || (v35 = *((void **)Src[0] - 1), v36 = Size[1] + 36, (unsigned int)((char *)Src[0] - (char *)v35 - 4) <= 0x1F) )
        {
          v65 = v36;
          operator delete(v35);
          goto LABEL_71;
        }
LABEL_115:
        _invalid_parameter_noinfo_noreturn();
      }
LABEL_71:
      result = v69;
      Size[0] = 0;
      Size[1] = 15;
      LOBYTE(Src[0]) = 0;
      if ( v69 >= 0x10 )
      {
        v38 = v76[0];
        v39 = v69 + 1;
        if ( v69 + 1 >= 0x1000 )
        {
          v38 = *((void **)v76[0] - 1);
          v39 = v69 + 36;
          if ( (unsigned int)((char *)v76[0] - (char *)v38 - 4) > 0x1F )
            goto LABEL_115;
        }
        v65 = v39;
        result = operator delete(v38);
      }
      if ( v81 >= 0x10 )
      {
        v40 = Block[0];
        v41 = v81 + 1;
        if ( v81 + 1 >= 0x1000 )
        {
          v40 = *((void **)Block[0] - 1);
          v41 = v81 + 36;
          if ( (unsigned int)((char *)Block[0] - (char *)v40 - 4) > 0x1F )
            goto LABEL_115;
        }
LABEL_78:
        v65 = v41;
        return operator delete(v40);
      }
      return result;
    }
    Sleep(0xC8u);
    if ( PeekMessageA(&Msg, HWND_MESSAGE|0x2, 0, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageA(&Msg);
    }
    v25 = sub_10208750(v66[0], v66[1]);
    ++v26;
  }
  sub_10209740(v66[0], v66[1]);
  LOBYTE(v85) = 6;
  if ( v75[0] != 1
    || (sub_101F8270(Block), (unsigned __int8)sub_1020A1C0((void *)v64[0], v64[1], v64[2], v64[3], v64[4], v65) == 0)
    || v75[0] == 1 )
  {
    v42 = (char *)sub_10200510(0x30u);
    strcpy(v42, "SLMLOG:Egress runmyself begress true.");
    sub_10217C80((char)v42, v64[1], v64[2], v64[3], 0x25u);
    _Cnd_internal_imp_t::_get_cv((_Cnd_internal_imp_t *)&v74);
    LOBYTE(v85) = 7;
    sub_1020F720(v66[0], v66[1]);
    sub_10210DC0(v66[0], v66[1]);
    sub_102137C0(Block);
    v65 = 1;
    v73 = &v63;
    sub_101F8270(Block);
    LOBYTE(v85) = 8;
    sub_101F8270(&dword_103D723C);
    LOBYTE(v85) = 7;
    sub_1020E400(v57, v58, v59, v60, v61, v62, v63, v64[0], v64[1], v64[2], *(__int64 *)&v64[3], v65);
    v43 = sub_1022BA60(v66[0], v66[1]);
    sub_101F8270(Block);
    sub_10225AF0(v64[0], v64[1], v64[2], v64[3], v64[4], v65);
    sub_101F8270(v76);
    sub_10225E50(v64[0], v64[1], v64[2], v64[3], v64[4], v65);
    sub_1022B980(v43);
    if ( (unsigned __int8)sub_10226730(v66[0], v66[1]) != 0 )
      sub_1022B470(v66[0], v66[1]);
    if ( (unsigned __int8)sub_10227B10(v66[0], v66[1]) != 0 )
      sub_1022ACB0(v66[0], v66[1]);
    v64[0] = 0;
    v64[4] = 0;
    v65 = 15;
    v44 = (char *)sub_10200510(0x20u);
    v64[4] = 29;
    v65 = 31;
    strcpy(v44, "SLMLOG:Egress ResetEgressMsg.");
    sub_10217C80((char)v44, v64[1], v64[2], v64[3], v64[4]);
    sub_1022B930(v43);
    v64[0] = 0;
    v64[4] = 0;
    v65 = 15;
    v45 = (char *)sub_10200510(0x20u);
    v64[4] = 28;
    v65 = 31;
    strcpy(v45, "SLMLOG:after ResetEgressMsg.");
    sub_10217C80((char)v45, v64[1], v64[2], v64[3], v64[4]);
    sub_10225440(&v74);
    unknown_libname_33(&v74);
    v69 = v77;
  }
  sub_10209A80(v75);
  v46 = (char *)v70;
  if ( v70 != nullptr )
  {
    v47 = v71;
    if ( v70 != v71 )
    {
      do
      {
        v48 = *((_DWORD *)v46 + 5);
        if ( v48 >= 0x10 )
        {
          v49 = *(_DWORD **)v46;
          v50 = v48 + 1;
          if ( v50 >= 0x1000 )
          {
            v50 += 35;
            if ( (unsigned int)v49 - *(v49 - 1) - 4 > 0x1F )
              goto LABEL_115;
            v49 = (_DWORD *)*(v49 - 1);
          }
          v65 = v50;
          operator delete(v49);
        }
        *((_DWORD *)v46 + 4) = 0;
        *((_DWORD *)v46 + 5) = 15;
        *v46 = 0;
        v46 += 24;
      }
      while ( v46 != v47 );
      v46 = (char *)v70;
    }
    v51 = v46;
    v52 = 24 * ((v72 - (int)v46) / 24);
    if ( v52 >= 0x1000 )
    {
      v46 = *((char **)v46 - 1);
      v52 += 35;
      if ( (unsigned int)(v51 - v46 - 4) > 0x1F )
        goto LABEL_115;
    }
    v65 = v52;
    operator delete(v46);
    v70 = nullptr;
    v71 = nullptr;
    v72 = 0;
  }
  if ( Size[1] >= 0x10 )
  {
    v53 = Src[0];
    v54 = Size[1] + 1;
    if ( Size[1] + 1 >= 0x1000 )
    {
      v53 = *((void **)Src[0] - 1);
      v54 = Size[1] + 36;
      if ( (unsigned int)((char *)Src[0] - (char *)v53 - 4) > 0x1F )
        goto LABEL_115;
    }
    v65 = v54;
    operator delete(v53);
  }
  result = v69;
  Size[0] = 0;
  Size[1] = 15;
  LOBYTE(Src[0]) = 0;
  if ( v69 >= 0x10 )
  {
    v55 = v76[0];
    v56 = v69 + 1;
    if ( v69 + 1 >= 0x1000 )
    {
      v55 = *((void **)v76[0] - 1);
      v56 = v69 + 36;
      if ( (unsigned int)((char *)v76[0] - (char *)v55 - 4) > 0x1F )
        goto LABEL_115;
    }
    v65 = v56;
    result = operator delete(v55);
  }
  if ( v81 >= 0x10 )
  {
    v40 = Block[0];
    v41 = v81 + 1;
    if ( v81 + 1 >= 0x1000 )
    {
      v40 = *((void **)Block[0] - 1);
      v41 = v81 + 36;
      if ( (unsigned int)((char *)Block[0] - (char *)v40 - 4) > 0x1F )
        goto LABEL_115;
    }
    goto LABEL_78;
  }
  return result;
}
