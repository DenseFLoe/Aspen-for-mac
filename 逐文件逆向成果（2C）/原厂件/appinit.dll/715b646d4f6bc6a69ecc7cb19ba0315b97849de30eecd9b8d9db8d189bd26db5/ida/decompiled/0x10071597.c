int __cdecl sub_10071597(int a1, int a2, char *a3, char *Destination, char *a5, char *a6, char *a7, int a8, int a9)
{
  unsigned int v9; // edi
  int v10; // ebx
  int v11; // eax
  char *v12; // esi
  int v13; // ebp
  int v14; // eax
  int v15; // edi
  const char *v16; // eax
  int v17; // edi
  int v18; // edi
  int v19; // edi
  const char *v20; // ecx
  int v21; // eax
  int v22; // eax
  size_t v23; // eax
  char *v24; // edi
  int v25; // edi
  char *v27; // eax
  char *v28; // edi
  void *Src; // [esp+10h] [ebp-338Ch] BYREF
  int v30; // [esp+14h] [ebp-3388h] BYREF
  const char *v31; // [esp+18h] [ebp-3384h] BYREF
  int v32; // [esp+1Ch] [ebp-3380h] BYREF
  int v33; // [esp+20h] [ebp-337Ch] BYREF
  int v34; // [esp+24h] [ebp-3378h] BYREF
  int v35; // [esp+28h] [ebp-3374h] BYREF
  int v36; // [esp+2Ch] [ebp-3370h] BYREF
  int v37; // [esp+30h] [ebp-336Ch] BYREF
  int v38; // [esp+34h] [ebp-3368h]
  int v39; // [esp+38h] [ebp-3364h] BYREF
  int v40; // [esp+3Ch] [ebp-3360h] BYREF
  int v41; // [esp+40h] [ebp-335Ch] BYREF
  int v42; // [esp+44h] [ebp-3358h] BYREF
  char Val[20]; // [esp+48h] [ebp-3354h] BYREF
  char Str1[16]; // [esp+5Ch] [ebp-3340h] BYREF
  char Buffer[16]; // [esp+6Ch] [ebp-3330h] BYREF
  _BYTE v46[136]; // [esp+7Ch] [ebp-3320h] BYREF
  CHAR MultiByteStr[1028]; // [esp+104h] [ebp-3298h] BYREF
  char v48[5520]; // [esp+508h] [ebp-2E94h] BYREF
  char Str[6404]; // [esp+1A98h] [ebp-1904h] BYREF

  v30 = 0;
  v31 = nullptr;
  v33 = 0;
  Src = nullptr;
  v32 = 0;
  v36 = 0;
  v35 = 0;
  v34 = 0;
  v40 = 0;
  v9 = 0;
  v10 = 0;
  v37 = 0;
  v39 = 1024;
  v42 = 6400;
  v41 = 1024;
  memset(v48, 0, 0x158Fu);
  memset(MultiByteStr, 0, 0x402u);
  memset(Str, 0, 0x1902u);
  memset(&v46[32], 0, 0x66u);
  memset(Val, 0, 0x13u);
  memset(v46, 0, 0xEu);
  memset(Buffer, 0, 0xEu);
  memset(Str1, 0, 0xEu);
  memset(&v46[16], 0, 0xEu);
  sub_100149D8(2, off_10408ADC[0], 2209, "Entered!!");
  if ( a1 != 0 )
  {
    LOBYTE(v11) = sub_100672C6(a1);
    v38 = v11;
  }
  else
  {
    v38 = 0;
  }
  if ( sub_1002334D("!!!", 4, a3, (char)Str1) != 0 )
  {
    sub_100149D8(4, off_10408ADC[0], 2285, (const char *)0xA);
    v12 = sub_10023853("###", 3);
    if ( v12 == nullptr )
    {
      sub_100149D8(4, off_10408ADC[0], 2303, (const char *)0x26);
      return -7001;
    }
    goto LABEL_64;
  }
  if ( strcmp(Str1, "-1") != 0 )
  {
    v10 = 1;
    v9 = strtoul(Str1, nullptr, 10);
  }
  v13 = unknown_libname_126(v46);
  v30 = sub_1003E1EB(a5, a6);
  v33 = sub_100444CF(v30);
  if ( (v33 == 0 || sub_10080129((int)&v33, Val, (int)&Src) == 0) && Src != nullptr )
    sub_100029F6(Val, (const char *)Src, 18);
  v14 = sub_1003DBAF(a5, a6, Val, v13, v10, v9, &v30, &Src);
  v15 = v14;
  if ( v14 == 1 )
  {
    if ( *(_DWORD *)(*((_DWORD *)Src + 9) + 19444) == 2 )
    {
      sub_100149D8(4, off_10408ADC[0], 2449, (const char *)0x117);
      v12 = sub_10023853("###", 3);
      if ( v12 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 2467, (const char *)0x26);
        return -7001;
      }
      goto LABEL_64;
    }
    if ( sub_1003D161(v30) == 0 )
    {
      sub_100149D8(4, off_10408ADC[0], 2483, (const char *)0x117);
      sub_10014704(1);
      v12 = sub_10023853("###", 3);
      if ( v12 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 2500, (const char *)0x26);
        return -7001;
      }
      goto LABEL_64;
    }
    if ( *(_DWORD *)(*((_DWORD *)Src + 9) + 19464) == 1 )
    {
      sub_100149D8(4, off_10408ADC[0], 2514, (const char *)0x57);
      sub_10014704(1);
      v12 = sub_10023853("###", 3);
      if ( v12 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 2531, (const char *)0x26);
        return -7001;
      }
      goto LABEL_64;
    }
    sub_10082472(Src, &v35);
    v17 = sub_1004ABC7(v30);
    v18 = sub_1004C212(v30) + v17;
    if ( v35 == 1 && v18 > 0 && a8 == 0 )
    {
      sub_100149D8(4, off_10408ADC[0], 2558, (const char *)0x62);
      v12 = sub_10023853("###", 3);
      if ( v12 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 2575, (const char *)0x26);
        return -7001;
      }
      goto LABEL_64;
    }
    if ( *(_DWORD *)(*((_DWORD *)Src + 9) + 20012) != 1 && a9 == 1 )
    {
      sub_100149D8(4, off_10408ADC[0], 2588, (const char *)0x117);
      v12 = sub_10023853("###", 3);
      if ( v12 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 2598, (const char *)0x26);
        return -7001;
      }
      goto LABEL_64;
    }
    sub_10082426(Src, &v32, &v36);
    if ( v32 >= 0 )
    {
      v19 = sub_10021F0B(v32, MultiByteStr, (size_t *)&v39, 0, (int)&v41, nullptr);
      if ( v19 != 0
        || (v19 = sub_1002186E(MultiByteStr, 0, &v37), sub_100029F6(Val, (const char *)Src + 18, 18), v19 != 0)
        || v37 == 1 && (v19 = sub_10021FD2(MultiByteStr, Val, nullptr, Str, &v42)) != 0 )
      {
        if ( v19 != 908 && v19 != 911 && v19 != 933 && v19 != 924 )
        {
          if ( sub_100A9F38(v19, &v31) == 0 )
            sub_100149D8(4, off_10408ADC[0], 2698, v31);
          v12 = sub_10023853("###", 3);
          if ( v12 == nullptr )
          {
            sub_100149D8(4, off_10408ADC[0], 2770, (const char *)0x26);
            return -7001;
          }
          goto LABEL_64;
        }
      }
    }
    sub_100AA708(*((_DWORD *)Src + 9), v48);
    sub_100029F6(&v48[3318], (const char *)Src, 18);
    v20 = (const char *)Src;
    v34 = 1024;
    v21 = *((_DWORD *)Src + 10);
    if ( v21 >= 0 )
    {
      if ( sub_10021F0B(v21, &v48[3336], (size_t *)&v34, 0, (int)&v40, nullptr) != 0 )
        goto LABEL_58;
      v20 = (const char *)Src;
    }
    else
    {
      v48[3336] = 0;
    }
    v22 = *((_DWORD *)v20 + 14);
    if ( v22 != 0 )
      *(_DWORD *)&v48[4365] = *(_DWORD *)(v22 + 84);
    *(_DWORD *)&v48[4361] = *((_DWORD *)v20 + 12);
    sub_100029F6(Val, v20, 18);
    if ( sub_10043F03(v30, Val, 0) == 0 )
    {
      v23 = strlen(Str);
      sprintf_s(Buffer, 0xCu, "%lu", v23);
      v24 = sub_10023853("!!!", 2);
      if ( v24 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 2998, (const char *)0x26);
        return -7001;
      }
      v12 = sub_10023853("###", 3);
      free(v24);
      if ( v12 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 3019, (const char *)0x26);
        return -7001;
      }
      goto LABEL_64;
    }
LABEL_58:
    v25 = sub_100218D9(Str, 0, &v36);
    if ( v25 != 0 && sub_100A9F38(v25, &v31) == 0 )
      sub_100149D8(4, off_10408ADC[0], 3056, v31);
    v12 = sub_10023853("###", 3);
    if ( v12 == nullptr )
    {
      sub_100149D8(4, off_10408ADC[0], 3102, (const char *)0x26);
      return -7001;
    }
    goto LABEL_64;
  }
  v16 = (const char *)sub_100671CD(v14);
  sub_100149D8(4, off_10408ADC[0], 2343, v16);
  sub_10066BFE(v15, a7);
  v12 = sub_10023853("###", 3);
  if ( v12 == nullptr )
  {
    sub_100149D8(4, off_10408ADC[0], 2356, (const char *)0x26);
    return -7001;
  }
LABEL_64:
  if ( v38 == 1 )
    v27 = (char *)sub_1007E2CB(v12);
  else
    v27 = (char *)sub_10023AF3((int)v12);
  v28 = v27;
  free(v12);
  if ( v28 != nullptr )
  {
    strncpy(Destination, v28, 0x1D4Bu);
    Destination[7499] = 0;
    free(v28);
    return 0;
  }
  else
  {
    sub_100149D8(4, off_10408ADC[0], 3118, (const char *)0x63);
    return -7002;
  }
}
