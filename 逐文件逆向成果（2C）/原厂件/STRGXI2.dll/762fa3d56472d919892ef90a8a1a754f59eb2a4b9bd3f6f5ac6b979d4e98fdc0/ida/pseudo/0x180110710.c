__int64 __fastcall sub_180110710(unsigned int a1, __int64 a2, const char *a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  size_t v8; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  int v37; // eax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rcx
  int v41; // [rsp+30h] [rbp-D0h]
  int v42; // [rsp+30h] [rbp-D0h]
  int v43; // [rsp+30h] [rbp-D0h]
  int v44; // [rsp+30h] [rbp-D0h]
  int v45; // [rsp+30h] [rbp-D0h]
  int v46; // [rsp+30h] [rbp-D0h]
  int v47; // [rsp+30h] [rbp-D0h]
  char v48[16]; // [rsp+40h] [rbp-C0h] BYREF
  char Destination[2128]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v50[1024]; // [rsp+8A0h] [rbp+7A0h] BYREF

  *(_WORD *)v48 = 0;
  if ( a2 == 0 || a3 == nullptr )
    return 30;
  memset(Destination, 0, 0x845u);
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( a3[v7] != 0 );
  v8 = 2116;
  if ( v7 <= 0x844 )
  {
    v8 = -1;
    do
      ++v8;
    while ( a3[v8] != 0 );
  }
  strncpy(Destination, a3, v8);
  if ( (unsigned int)sub_1800287A0((unsigned __int8 *)Destination) == 0 )
  {
    if ( (unsigned int)sub_180110260(Destination, v48) != 0 )
    {
      v10 = sub_1800AA550(a1);
      sub_180081F10(v10, (__int64)&off_18049F1E0, 130, 2, aPrivateVendorI, v48);
      return 130;
    }
    if ( (unsigned int)sub_1800281C0(Destination) != 0 )
    {
      v11 = sub_1800AA550(a1);
      sub_180081F10(v11, (__int64)&off_18049F1E0, 30, 2, aVendorInfoCont, Destination);
      return 30;
    }
    if ( (unsigned int)sub_180027B70(Destination) == 0 )
    {
      v12 = sub_1800AA550(a1);
      sub_180081F10(v12, (__int64)&off_18049F1E0, 30, 2, aVendorInfoCont_0, Destination);
      return 30;
    }
    if ( (unsigned int)sub_18010FC80(Destination) != 0 )
    {
      v13 = sub_1800AA550(a1);
      sub_180081F10(v13, (__int64)&off_18049F1E0, 14, 2, aPrivateVendorI_0, Destination);
      return 14;
    }
    v14 = *(_DWORD *)(a2 + 4764);
    if ( v14 >= 13 && *(_DWORD *)a2 == 1 )
    {
      if ( (unsigned int)sub_18010FD30(Destination) == 0 )
      {
        v15 = sub_1800AA550(a1);
        sub_180081F10(v15, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_1, Destination);
        return 16;
      }
      v16 = -1;
      do
        ++v16;
      while ( Destination[v16] != 0 );
      if ( v16 > 0x7D0 )
      {
        v41 = 2000;
        v17 = sub_1800AA550(a1);
        sub_180081F10(v17, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_2, Destination, v41);
        return 6;
      }
      if ( *(_DWORD *)(a2 + 4736) == 1 && v16 > 0x18B )
      {
        v42 = 395;
        v18 = sub_1800AA550(a1);
        sub_180081F10(v18, (__int64)&off_18049F1E0, 6, 2, aVendorInformat_0, aPublicPrivateV_0, v42);
        return 6;
      }
    }
    else if ( (unsigned int)(v14 - 11) <= 1 && *(_DWORD *)a2 == 1 )
    {
      if ( (unsigned int)sub_18010FD30(Destination) == 0 )
      {
        v19 = sub_1800AA550(a1);
        sub_180081F10(v19, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_3, Destination);
        return 16;
      }
      v20 = -1;
      do
        ++v20;
      while ( Destination[v20] != 0 );
      if ( v20 > 0x18B )
      {
        v43 = 395;
        v21 = sub_1800AA550(a1);
        sub_180081F10(v21, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_4, Destination, v43);
        return 6;
      }
    }
    else if ( v14 < 2 )
    {
      sub_180028560(Destination);
      if ( *(int *)(a2 + 4764) > 0 )
      {
        if ( strchr(Destination, 79) != nullptr )
        {
          v30 = sub_1800AA550(a1);
          sub_180081F10(v30, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_8, Destination);
          return 16;
        }
        if ( strchr(Destination, 73) != nullptr )
        {
          v31 = sub_1800AA550(a1);
          sub_180081F10(v31, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_9, Destination);
          return 16;
        }
      }
      sub_18002F740(v50, Destination, 1023);
      if ( *(int *)(a2 + 4764) > 0 )
      {
        sub_1800284B0(v50, 48, 79);
        sub_1800284B0(v50, 49, 73);
      }
      if ( (unsigned int)sub_18010FCF0(v50) != 0 )
      {
        v32 = sub_1800AA550(a1);
        sub_180081F10(v32, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_10, Destination);
        return 16;
      }
    }
    else
    {
      if ( (unsigned int)sub_18010FD30(Destination) == 0 )
      {
        v22 = sub_1800AA550(a1);
        sub_180081F10(v22, (__int64)&off_18049F1E0, 16, 2, aPrivateVendorI_5, Destination);
        return 16;
      }
      v23 = -1;
      do
        ++v23;
      while ( Destination[v23] != 0 );
      if ( v23 > 0x7D0 )
      {
        v44 = 395;
        v24 = sub_1800AA550(a1);
        sub_180081F10(v24, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_6, Destination, v44);
        return 6;
      }
      sub_180112A70(Destination, v50);
    }
    v25 = *(unsigned int *)(a2 + 4764);
    if ( *(_DWORD *)a2 == 2 )
    {
      v26 = sub_1801289F0(v25);
      v27 = sub_1800B8840(v26);
      do
        ++v6;
      while ( v50[v6] != 0 );
      if ( (int)v6 > v27 )
      {
        v28 = sub_1801289F0(*(unsigned int *)(a2 + 4764));
        v45 = (int)((float)(int)sub_1800B8840(v28) * 0.77436);
        v29 = sub_1800AA550(a1);
        sub_180081F10(v29, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_7, Destination, v45);
        return 6;
      }
    }
    else if ( *(_DWORD *)a2 != 0 )
    {
      if ( (int)v25 < 11 )
      {
        v37 = sub_1800AE670(v25);
        v38 = sub_1800B8840(v37);
        do
          ++v6;
        while ( v50[v6] != 0 );
        if ( (int)v6 > v38 )
        {
          v39 = sub_1800AE670(*(_DWORD *)(a2 + 4764));
          v47 = (int)((float)(int)sub_1800B8840(v39) * 0.77436);
          v40 = sub_1800AA550(a1);
          sub_180081F10(v40, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_12, Destination, v47);
          return 6;
        }
      }
    }
    else
    {
      v33 = sub_1800AE660();
      v34 = sub_1800B8840(v33);
      do
        ++v6;
      while ( v50[v6] != 0 );
      if ( (int)v6 > v34 )
      {
        v35 = sub_1800AE660();
        v46 = (int)((float)(int)sub_1800B8840(v35) * 0.77436);
        v36 = sub_1800AA550(a1);
        sub_180081F10(v36, (__int64)&off_18049F1E0, 6, 2, aPrivateVendorI_11, Destination, v46);
        return 6;
      }
    }
    sub_18002F740((void *)(a2 + 2591), Destination, 2117);
    *(_BYTE *)(a2 + 4848) = 0;
    return 0;
  }
  return 34;
}
