__int64 __fastcall sub_180110DC0(unsigned int a1, __int64 a2, const char *a3, const char *a4)
{
  int v7; // eax
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // ecx
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // eax
  int v41; // eax
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  int v47; // eax
  int v48; // eax
  int v49; // eax
  __int64 v50; // rcx
  int v51; // eax
  int v52; // eax
  int v53; // eax
  __int64 v54; // rcx
  int v55; // [rsp+30h] [rbp-D0h]
  int v56; // [rsp+30h] [rbp-D0h]
  int v57; // [rsp+30h] [rbp-D0h]
  char v58[16]; // [rsp+40h] [rbp-C0h] BYREF
  char Destination[2128]; // [rsp+50h] [rbp-B0h] BYREF
  char v60[4240]; // [rsp+8A0h] [rbp+7A0h] BYREF

  *(_WORD *)v58 = 0;
  if ( a2 == 0 )
    return 30;
  v7 = *(_DWORD *)(a2 + 4764);
  if ( v7 < 11 || a3 == nullptr && a4 == nullptr )
    return 30;
  v8 = -1;
  if ( v7 >= 13 )
  {
    if ( *(_DWORD *)(a2 + 4736) == 1 && a3 != nullptr && a4 != nullptr )
    {
      v14 = -1;
      do
        ++v14;
      while ( a4[v14] != 0 );
      v15 = -1;
      do
        ++v15;
      while ( a3[v15] != 0 );
      if ( (unsigned __int64)(v15 + v14) > 0x18B )
      {
        v16 = sub_1800AA550(a1);
        sub_180081F10(v16, (__int64)&off_18049F1E0, 6, 2, aVendorInformat_2, aPublicPrivateV_2, 395);
        return 6;
      }
    }
  }
  else if ( a3 != nullptr && a4 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( a3[v9] != 0 );
    if ( v9 <= 0x18B )
    {
      v10 = -1;
      do
        ++v10;
      while ( a4[v10] != 0 );
      if ( v10 <= 0x18B )
      {
        v11 = -1;
        do
          ++v11;
        while ( a4[v11] != 0 );
        v12 = -1;
        do
          ++v12;
        while ( a3[v12] != 0 );
        if ( (unsigned __int64)(v12 + v11) > 0x18B )
        {
          v13 = sub_1800AA550(a1);
          sub_180081F10(v13, (__int64)&off_18049F1E0, 6, 2, aVendorInformat_1, aPublicPrivateV_1, 395);
          return 6;
        }
      }
    }
  }
  if ( *(_DWORD *)a2 == 1 && a4 != nullptr )
  {
    strncpy(Destination, a4, 0x844u);
    if ( (unsigned int)sub_1800287A0((unsigned __int8 *)Destination) != 0 )
      return 34;
    if ( (unsigned int)sub_180110260(Destination, v58) != 0 )
    {
      v17 = sub_1800AA550(a1);
      sub_180081F10(v17, (__int64)&off_18049F1E0, 130, 2, aPublicVendorIn, v58);
      return 130;
    }
    if ( (unsigned int)sub_1800281C0(Destination) != 0 )
    {
      v18 = sub_1800AA550(a1);
      sub_180081F10(v18, (__int64)&off_18049F1E0, 30, 2, aVendorInfoCont_1, Destination);
      return 30;
    }
    if ( (unsigned int)sub_180027B70(Destination) == 0 )
    {
      v19 = sub_1800AA550(a1);
      sub_180081F10(v19, (__int64)&off_18049F1E0, 30, 2, aVendorInfoCont_2, Destination);
      return 30;
    }
    if ( (unsigned int)sub_18010FC80(Destination) != 0 )
    {
      v20 = sub_1800AA550(a1);
      sub_180081F10(v20, (__int64)&off_18049F1E0, 14, 2, aPublicVendorIn_0, Destination);
      return 14;
    }
    if ( (unsigned int)sub_18010FD30(Destination) == 0 )
    {
      v21 = sub_1800AA550(a1);
      sub_180081F10(v21, (__int64)&off_18049F1E0, 16, 2, aPublicVendorIn_1, Destination);
      return 16;
    }
    v22 = -1;
    do
      ++v22;
    while ( Destination[v22] != 0 );
    if ( v22 > 0x18B )
    {
      v23 = sub_1800AA550(a1);
      sub_180081F10(v23, (__int64)&off_18049F1E0, 6, 2, aPublicVendorIn_2, Destination, 395);
      return 6;
    }
    strncpy((char *)(a2 + 4848), Destination, 0x18Bu);
  }
  else
  {
    *(_BYTE *)(a2 + 4848) = 0;
  }
  if ( a3 != nullptr )
  {
    strncpy(Destination, a3, 0x844u);
    if ( (unsigned int)sub_1800287A0((unsigned __int8 *)Destination) == 0 )
    {
      v58[0] = 0;
      if ( (unsigned int)sub_180110260(Destination, v58) != 0 )
      {
        v25 = sub_1800AA550(a1);
        sub_180081F10(v25, (__int64)&off_18049F1E0, 130, 2, aPrivateVendorI_13, v58);
        return 130;
      }
      if ( (unsigned int)sub_1800281C0(Destination) != 0 )
      {
        v26 = sub_1800AA550(a1);
        sub_180081F10(v26, (__int64)&off_18049F1E0, 30, 2, aVendorInfoCont_3, Destination);
        return 30;
      }
      if ( (unsigned int)sub_180027B70(Destination) == 0 )
      {
        v27 = sub_1800AA550(a1);
        sub_180081F10(v27, (__int64)&off_18049F1E0, 30, 2, aVendorInfoCont_4, Destination);
        return 30;
      }
      if ( (unsigned int)sub_18010FC80(Destination) != 0 )
      {
        v28 = sub_1800AA550(a1);
        sub_180081F10(v28, (__int64)&off_18049F1E0, 14, 2, aPrivateVendorI_14, Destination);
        return 14;
      }
      v29 = *(_DWORD *)(a2 + 4764);
      if ( v29 >= 13 && *(_DWORD *)a2 == 1 )
      {
        if ( (unsigned int)sub_18010FD30(Destination) == 0 )
        {
          v30 = sub_1800AA550(a1);
          sub_180081F10(v30, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_15, Destination);
          return 16;
        }
        v31 = -1;
        do
          ++v31;
        while ( Destination[v31] != 0 );
        if ( v31 > 0x7D0 )
        {
          v32 = sub_1800AA550(a1);
          sub_180081F10(v32, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_16, Destination, 2000);
          return 6;
        }
      }
      else if ( (unsigned int)(v29 - 11) <= 1 && *(_DWORD *)a2 == 1 )
      {
        if ( (unsigned int)sub_18010FD30(Destination) == 0 )
        {
          v33 = sub_1800AA550(a1);
          sub_180081F10(v33, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_17, Destination);
          return 16;
        }
        v34 = -1;
        do
          ++v34;
        while ( Destination[v34] != 0 );
        if ( v34 > 0x18B )
        {
          v35 = sub_1800AA550(a1);
          sub_180081F10(v35, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_18, Destination, 395);
          return 6;
        }
      }
      else if ( v29 < 2 )
      {
        sub_180028560(Destination);
        if ( *(int *)(a2 + 4764) > 0 )
        {
          if ( strchr(Destination, 79) != nullptr )
          {
            v44 = sub_1800AA550(a1);
            sub_180081F10(v44, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_22, Destination);
            return 16;
          }
          if ( strchr(Destination, 73) != nullptr )
          {
            v45 = sub_1800AA550(a1);
            sub_180081F10(v45, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_23, Destination);
            return 16;
          }
        }
        strncpy(v60, Destination, 0x1088u);
        if ( *(int *)(a2 + 4764) > 0 )
        {
          sub_1800284B0(v60, 48, 79);
          sub_1800284B0(v60, 49, 73);
        }
        if ( (unsigned int)sub_18010FCF0(v60) != 0 )
        {
          v46 = sub_1800AA550(a1);
          sub_180081F10(v46, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_24, Destination);
          return 16;
        }
      }
      else
      {
        if ( (unsigned int)sub_18010FD30(Destination) == 0 )
        {
          v36 = sub_1800AA550(a1);
          sub_180081F10(v36, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_19, Destination);
          return 16;
        }
        v37 = -1;
        do
          ++v37;
        while ( Destination[v37] != 0 );
        if ( v37 > 0x7D0 )
        {
          v38 = sub_1800AA550(a1);
          sub_180081F10(v38, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_20, Destination, 395);
          return 6;
        }
        sub_180112A70(Destination, v60);
      }
      v39 = *(unsigned int *)(a2 + 4764);
      if ( *(_DWORD *)a2 == 2 )
      {
        v40 = sub_1801289F0(v39);
        v41 = sub_1800B8840(v40);
        do
          ++v8;
        while ( v60[v8] != 0 );
        if ( (int)v8 > v41 )
        {
          v42 = sub_1801289F0(*(unsigned int *)(a2 + 4764));
          v55 = (int)((float)(int)sub_1800B8840(v42) * 0.77436);
          v43 = sub_1800AA550(a1);
          sub_180081F10(v43, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_21, Destination, v55);
          return 6;
        }
      }
      else if ( *(_DWORD *)a2 != 0 )
      {
        if ( (int)v39 < 11 )
        {
          v51 = sub_1800AE670(v39);
          v52 = sub_1800B8840(v51);
          do
            ++v8;
          while ( v60[v8] != 0 );
          if ( (int)v8 > v52 )
          {
            v53 = sub_1800AE670(*(_DWORD *)(a2 + 4764));
            v57 = (int)((float)(int)sub_1800B8840(v53) * 0.77436);
            v54 = sub_1800AA550(a1);
            sub_180081F10(v54, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_26, Destination, v57);
            return 6;
          }
        }
      }
      else
      {
        v47 = sub_1800AE660();
        v48 = sub_1800B8840(v47);
        do
          ++v8;
        while ( v60[v8] != 0 );
        if ( (int)v8 > v48 )
        {
          v49 = sub_1800AE660();
          v56 = (int)((float)(int)sub_1800B8840(v49) * 0.77436);
          v50 = sub_1800AA550(a1);
          sub_180081F10(v50, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_25, Destination, v56);
          return 6;
        }
      }
      strncpy((char *)(a2 + 2591), Destination, 0x844u);
      return 0;
    }
    return 34;
  }
  *(_BYTE *)(a2 + 2591) = 0;
  return 0;
}
