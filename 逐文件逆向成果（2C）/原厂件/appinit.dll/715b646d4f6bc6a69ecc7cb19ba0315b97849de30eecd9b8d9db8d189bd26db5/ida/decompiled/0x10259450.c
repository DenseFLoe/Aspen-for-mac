struct _IP_ADAPTER_INFO *sub_10259450()
{
  ULONG v0; // edi
  const unsigned __int16 ****v1; // ebx
  ULONG AdaptersInfo; // eax
  struct _IP_ADAPTER_INFO *result; // eax
  _DWORD *v4; // eax
  int v5; // esi
  const unsigned __int16 ****v6; // eax
  _DWORD *v7; // ebx
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  void *v11; // edx
  unsigned int v12; // ecx
  void *v13; // eax
  const unsigned __int16 ****v14; // ecx
  unsigned int v15; // esi
  const unsigned __int16 ***v16; // edi
  int v17; // eax
  _DWORD *v18; // eax
  const unsigned __int16 ****v19; // edi
  __int16 *v20; // ecx
  _WORD *v21; // edx
  __int16 v22; // ax
  _WORD *v23; // edx
  __int16 *v24; // ecx
  __int16 v25; // ax
  int v26; // esi
  void *v27; // eax
  int v28; // edi
  void *v29; // eax
  unsigned int v30; // ecx
  void *v31; // eax
  const unsigned __int16 ****v32; // ecx
  unsigned int v33; // esi
  const unsigned __int16 ***v34; // edi
  int v35; // eax
  _DWORD *v36; // eax
  const unsigned __int16 ****v37; // edi
  __int16 *v38; // ecx
  _WORD *v39; // edx
  __int16 v40; // ax
  _WORD *v41; // edx
  __int16 *v42; // ecx
  __int16 v43; // ax
  int *v44; // eax
  int *v45; // ebx
  int v46; // ecx
  int v47; // edx
  bool v48; // cc
  int v49; // eax
  const unsigned __int16 **v50; // edi
  const unsigned __int16 ***v51; // ebx
  int v52; // eax
  const unsigned __int16 **v53; // esi
  const unsigned __int16 *v54; // eax
  const unsigned __int16 *v55; // ecx
  int v56; // eax
  int v57; // eax
  _DWORD *v58; // esi
  wchar_t *v59; // eax
  int v60; // edi
  void **v61; // esi
  char *v62; // ecx
  __int16 v63; // ax
  void *v64; // edx
  char *v65; // ecx
  __int16 v66; // ax
  IP_ADAPTER_ADDRESSES_LH *v67; // ebx
  ULONG AdaptersAddresses; // eax
  IP_ADAPTER_ADDRESSES_LH *v69; // ecx
  PIP_ADAPTER_UNICAST_ADDRESS_LH FirstUnicastAddress; // eax
  _WORD *p_sa_family; // eax
  _DWORD *v72; // eax
  unsigned int j; // edi
  int v74; // ebx
  CHAR *v75; // eax
  CHAR *v76; // esi
  int v77; // [esp-8h] [ebp-80h]
  int v78; // [esp-8h] [ebp-80h]
  int v79; // [esp-4h] [ebp-7Ch]
  struct tm v80; // [esp+Ch] [ebp-6Ch] BYREF
  struct tm Tm; // [esp+30h] [ebp-48h] BYREF
  void *pAddr; // [esp+54h] [ebp-24h]
  void *Block; // [esp+58h] [ebp-20h]
  int i; // [esp+5Ch] [ebp-1Ch]
  void *v85; // [esp+60h] [ebp-18h]
  IP_ADAPTER_ADDRESSES_LH *v86; // [esp+64h] [ebp-14h]
  ULONG SizePointer; // [esp+68h] [ebp-10h] BYREF
  ULONG Size; // [esp+6Ch] [ebp-Ch] BYREF
  const unsigned __int16 ****v89; // [esp+70h] [ebp-8h]
  _DWORD *v90; // [esp+74h] [ebp-4h]

  v0 = 0;
  v1 = nullptr;
  v85 = nullptr;
  SizePointer = 0;
  AdaptersInfo = GetAdaptersInfo(nullptr, &SizePointer);
  if ( AdaptersInfo == 111 )
  {
    result = (struct _IP_ADAPTER_INFO *)malloc(648 * SizePointer);
    v0 = (ULONG)result;
    v85 = result;
    if ( result == nullptr )
      return result;
    AdaptersInfo = GetAdaptersInfo(result, &SizePointer);
  }
  if ( AdaptersInfo != 0 || v0 == 0 )
  {
    v5 = 0;
    goto LABEL_138;
  }
  Size = v0;
  v4 = malloc(0x10u);
  v5 = (int)v4;
  v90 = v4;
  if ( v4 == nullptr || sub_10235970(v4) == 0 )
  {
    sub_10235710(0, 1);
    free(v85);
    return (struct _IP_ADAPTER_INFO *)v5;
  }
  v6 = (const unsigned __int16 ****)malloc(0x10u);
  v1 = v6;
  v89 = v6;
  if ( v6 != nullptr && sub_10235970(v6) != 0 )
  {
    do
    {
      v7 = calloc(1u, 0x44u);
      if ( v7 != nullptr )
      {
        *v7 = sub_10238FB0((LPCCH)(v0 + 268));
        v8 = *(_DWORD *)(v0 + 416);
        if ( v8 == 6 )
          v7[14] = 0;
        else
          v7[14] = 2 * (v8 != 71) + 1;
        v7[15] = *(_DWORD *)(v0 + 412);
        v9 = strlen((const char *)(v0 + 432));
        if ( v9 != 0 )
          v7[1] = sub_10239010(v0 + 432, v9 + 1);
        v10 = strlen((const char *)(v0 + 448));
        if ( v10 != 0 )
          v7[3] = sub_10239010(v0 + 448, v10 + 1);
        v11 = malloc(0x24u);
        v7[4] = v11;
        if ( v11 != nullptr )
          sub_1023B310(
            (int)v11,
            18,
            "(9)U3>=;C7,+?Q!(9)U3>=;C7,+?Q",
            *(unsigned __int8 *)(v0 + 404),
            *(unsigned __int8 *)(v0 + 405),
            *(unsigned __int8 *)(v0 + 406),
            *(unsigned __int8 *)(v0 + 407),
            *(unsigned __int8 *)(v0 + 408),
            *(unsigned __int8 *)(v0 + 409));
        *((_BYTE *)v7 + 64) = *(_DWORD *)(v0 + 420) != 0;
        v12 = strlen((const char *)(v0 + 472));
        if ( v12 != 0 )
        {
          v13 = sub_10239010(v0 + 472, v12 + 1);
          v14 = v89;
          v15 = 0;
          v7[10] = v13;
          Block = v13;
          if ( v14[1] != nullptr )
          {
            v16 = *v14;
            while ( 1 )
            {
              v17 = wcscmp(**v16, (const unsigned __int16 *)v13);
              if ( v17 != 0 )
                v17 = v17 < 0 ? -1 : 1;
              if ( v17 == 0 )
                break;
              ++v15;
              ++v16;
              v13 = Block;
              if ( v15 >= (unsigned int)v89[1] )
              {
                v0 = Size;
                goto LABEL_28;
              }
            }
            v19 = v89;
            v20 = (__int16 *)(*v89)[v15][1];
            if ( v20 != nullptr )
            {
              v21 = v20 + 1;
              do
                v22 = *v20++;
              while ( v22 != 0 );
              v23 = malloc(2 * (v20 - v21) + 2);
              v7[12] = v23;
              if ( v23 != nullptr )
              {
                v24 = (__int16 *)(*v19)[v15][1];
                do
                {
                  v25 = *v24++;
                  *v23++ = v25;
                }
                while ( v25 != 0 );
              }
            }
            else
            {
              v7[12] = 0;
            }
            v0 = Size;
          }
          else
          {
LABEL_28:
            v7[12] = sub_10259D10((PCSTR)(v0 + 472));
            v18 = calloc(1u, 8u);
            if ( v18 != nullptr )
            {
              v77 = (int)v89;
              *v18 = v7[10];
              v18[1] = v7[12];
              sub_102353C0(v77, (int)v18);
            }
          }
        }
        if ( *((_BYTE *)v7 + 64) != 0 )
        {
          v26 = 1970;
          if ( _localtime32_s(&Tm, (const __time32_t *)(v0 + 632)) == 0 )
          {
            ++Tm.tm_mon;
            v26 = Tm.tm_year + 1900;
            v27 = malloc(0x28u);
            v7[8] = v27;
            if ( v27 != nullptr )
              sub_1023B310((int)v27, 20, aM69I, v26, Tm.tm_mon, Tm.tm_mday, Tm.tm_hour, Tm.tm_min, Tm.tm_sec);
          }
          if ( _localtime32_s(&v80, (const __time32_t *)(v0 + 640)) == 0 )
          {
            ++v80.tm_mon;
            v28 = v80.tm_year + 1900;
            if ( v80.tm_year + 1900 >= v26 && (v80.tm_year != 70 || v26 != 1970) )
            {
              v29 = malloc(0x28u);
              v7[9] = v29;
              if ( v29 != nullptr )
                sub_1023B310((int)v29, 20, aM69I, v28, v80.tm_mon, v80.tm_mday, v80.tm_hour, v80.tm_min, v80.tm_sec);
            }
            v0 = Size;
          }
          v30 = strlen((const char *)(v0 + 512));
          if ( v30 != 0 )
          {
            v31 = sub_10239010(v0 + 512, v30 + 1);
            v32 = v89;
            v33 = 0;
            v7[5] = v31;
            Block = v31;
            if ( v32[1] != nullptr )
            {
              v34 = *v32;
              while ( 1 )
              {
                v35 = wcscmp(**v34, (const unsigned __int16 *)v31);
                if ( v35 != 0 )
                  v35 = v35 < 0 ? -1 : 1;
                if ( v35 == 0 )
                  break;
                ++v33;
                ++v34;
                v31 = Block;
                if ( v33 >= (unsigned int)v89[1] )
                {
                  v0 = Size;
                  goto LABEL_58;
                }
              }
              v37 = v89;
              v38 = (__int16 *)(*v89)[v33][1];
              if ( v38 != nullptr )
              {
                v39 = v38 + 1;
                do
                  v40 = *v38++;
                while ( v40 != 0 );
                v41 = malloc(2 * (v38 - v39) + 2);
                v7[7] = v41;
                if ( v41 != nullptr )
                {
                  v42 = (__int16 *)(*v37)[v33][1];
                  do
                  {
                    v43 = *v42++;
                    *v41++ = v43;
                  }
                  while ( v43 != 0 );
                }
              }
              else
              {
                v7[7] = 0;
              }
            }
            else
            {
LABEL_58:
              v7[7] = sub_10259D10((PCSTR)(v0 + 512));
              v36 = calloc(1u, 8u);
              if ( v36 != nullptr )
              {
                v78 = (int)v89;
                *v36 = v7[5];
                v36[1] = v7[7];
                sub_102353C0(v78, (int)v36);
              }
            }
          }
        }
        else
        {
          v7[5] = 0;
          v7[8] = 0;
          v7[9] = 0;
        }
        v5 = (int)v90;
        sub_102353C0((int)v90, (int)v7);
        v0 = Size;
      }
      v0 = *(_DWORD *)v0;
      Size = v0;
    }
    while ( v0 != 0 );
    v44 = sub_10258B00();
    v45 = v44;
    Size = (ULONG)v44;
    if ( v44 == nullptr )
      goto LABEL_113;
    v46 = v44[1];
    if ( v46 == 0 )
      goto LABEL_113;
    v47 = 0;
    for ( i = 0; v47 < v46; i = v47 )
    {
      v48 = *(_DWORD *)(v5 + 4) <= 0;
      v49 = *v45;
      v86 = nullptr;
      v50 = *(const unsigned __int16 ***)(v49 + 4 * v47);
      if ( !v48 )
      {
        v51 = *(const unsigned __int16 ****)v5;
        v52 = (int)v90;
        while ( 1 )
        {
          v53 = *v51;
          if ( v50 != nullptr && v53 != nullptr )
          {
            v54 = v50[4];
            if ( v54 != nullptr )
            {
              v55 = v53[4];
              if ( v55 != nullptr )
              {
                v56 = wcscmp(v54, v55);
                if ( v56 != 0 )
                  v56 = v56 < 0 ? -1 : 1;
                if ( v56 == 0 && *v50 != nullptr && *v53 != nullptr )
                {
                  v57 = wcscmp(*v50, *v53);
                  if ( v57 != 0 )
                    v57 = v57 < 0 ? -1 : 1;
                  if ( v57 == 0 )
                  {
                    v45 = (int *)Size;
LABEL_100:
                    v5 = (int)v90;
                    goto LABEL_101;
                  }
                }
              }
            }
            v52 = (int)v90;
          }
          ++v51;
          v86 = (IP_ADAPTER_ADDRESSES_LH *)((char *)v86 + 1);
          if ( (int)v86 >= *(_DWORD *)(v52 + 4) )
          {
            v45 = (int *)Size;
            break;
          }
        }
      }
      v58 = calloc(1u, 0x44u);
      if ( v58 == nullptr )
        goto LABEL_100;
      if ( v50[4] != nullptr )
        v59 = _wcsdup(v50[4]);
      else
        v59 = nullptr;
      v58[4] = v59;
      if ( *v50 != nullptr )
        *v58 = _wcsdup(*v50);
      else
        *v58 = 0;
      v79 = (int)v58;
      v5 = (int)v90;
      sub_102353C0((int)v90, v79);
LABEL_101:
      v46 = v45[1];
      v47 = i + 1;
    }
    v60 = 0;
    if ( v46 > 0 )
    {
      do
      {
        v61 = *(void ***)(*v45 + 4 * v60);
        if ( *v61 != nullptr )
        {
          v62 = (char *)*v61;
          do
          {
            v63 = *(_WORD *)v62;
            v62 += 2;
          }
          while ( v63 != 0 );
          memset(*v61, 0, 2 * ((v62 - ((_BYTE *)*v61 + 2)) >> 1));
          free(*v61);
          v45 = (int *)Size;
          *v61 = nullptr;
        }
        v64 = v61[4];
        if ( v64 != nullptr )
        {
          v65 = (char *)v61[4];
          do
          {
            v66 = *(_WORD *)v65;
            v65 += 2;
          }
          while ( v66 != 0 );
          memset(v64, 0, 2 * ((v65 - ((_BYTE *)v64 + 2)) >> 1));
          free(v61[4]);
          v45 = (int *)Size;
          v61[4] = nullptr;
        }
        ++v60;
      }
      while ( v60 < v45[1] );
      sub_10235710((int)v45, 1);
    }
    else
    {
LABEL_113:
      sub_10235710((int)v45, 1);
      if ( v45 == nullptr )
      {
LABEL_115:
        if ( *(_DWORD *)(v5 + 4) == 0 )
          goto LABEL_135;
        Size = 376;
        v67 = (IP_ADAPTER_ADDRESSES_LH *)malloc(0x178u);
        Block = v67;
        if ( v67 == nullptr )
          goto LABEL_135;
        AdaptersAddresses = GetAdaptersAddresses(0x17u, 0x10u, nullptr, v67, &Size);
        if ( AdaptersAddresses == 111 )
        {
          free(v67);
          v67 = (IP_ADAPTER_ADDRESSES_LH *)malloc(Size);
          Block = v67;
          if ( v67 == nullptr )
          {
LABEL_134:
            v5 = (int)v90;
LABEL_135:
            v1 = v89;
            goto LABEL_138;
          }
          AdaptersAddresses = GetAdaptersAddresses(0x17u, 0x10u, nullptr, v67, &Size);
        }
        if ( AdaptersAddresses == 0 )
        {
          v69 = v67;
          v86 = v67;
          do
          {
            FirstUnicastAddress = v69->FirstUnicastAddress;
            for ( i = (int)FirstUnicastAddress; FirstUnicastAddress != nullptr; i = (int)FirstUnicastAddress )
            {
              p_sa_family = &FirstUnicastAddress->Address.lpSockaddr->sa_family;
              if ( *p_sa_family == 23 )
              {
                pAddr = p_sa_family + 4;
                if ( p_sa_family[4] != 0x80FE )
                {
                  v72 = v90;
                  for ( j = 0; j < v90[1]; ++j )
                  {
                    v74 = *(_DWORD *)(*v72 + 4 * j);
                    if ( *(_DWORD *)(v74 + 60) == v69->IfIndex )
                    {
                      v75 = (CHAR *)malloc(0x41u);
                      v76 = v75;
                      if ( v75 != nullptr )
                      {
                        inet_ntop(23, pAddr, v75, 0x41u);
                        *(_DWORD *)(v74 + 8) = sub_1023A870(v76);
                        memset(v76, 0, strlen(v76));
                        free(v76);
                      }
                      v69 = v86;
                    }
                    v72 = v90;
                  }
                }
              }
              FirstUnicastAddress = *(PIP_ADAPTER_UNICAST_ADDRESS_LH *)(i + 8);
            }
            v69 = v69->Next;
            v86 = v69;
          }
          while ( v69 != nullptr );
        }
        free(Block);
        goto LABEL_134;
      }
    }
    free(v45);
    v5 = (int)v90;
    goto LABEL_115;
  }
LABEL_138:
  sub_10235710((int)v1, 1);
  if ( v1 != nullptr )
    free(v1);
  if ( v85 != nullptr )
    free(v85);
  return (struct _IP_ADAPTER_INFO *)v5;
}
