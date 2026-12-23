int __cdecl sub_10070D33(int a1, int a2, char *a3, char *Destination, int a5, int a6, char *a7)
{
  int v7; // eax
  int v8; // ebx
  char *v9; // esi
  int v10; // edi
  int v11; // esi
  int v12; // eax
  int v13; // esi
  const char *v14; // eax
  _DWORD *v15; // ecx
  int v16; // esi
  int v17; // esi
  int v18; // esi
  const char *v19; // ecx
  int v20; // eax
  int v21; // eax
  size_t v22; // eax
  char *v23; // edi
  int v24; // esi
  char *v26; // eax
  char *v27; // edi
  void *Src; // [esp+10h] [ebp-3400h] BYREF
  int v29; // [esp+14h] [ebp-33FCh] BYREF
  const char *v30; // [esp+18h] [ebp-33F8h] BYREF
  int v31; // [esp+1Ch] [ebp-33F4h] BYREF
  int v32; // [esp+20h] [ebp-33F0h] BYREF
  int v33; // [esp+24h] [ebp-33ECh] BYREF
  int v34; // [esp+28h] [ebp-33E8h] BYREF
  int v35; // [esp+2Ch] [ebp-33E4h] BYREF
  int v36; // [esp+30h] [ebp-33E0h] BYREF
  char Val[20]; // [esp+34h] [ebp-33DCh] BYREF
  int v38; // [esp+48h] [ebp-33C8h] BYREF
  int v39; // [esp+4Ch] [ebp-33C4h] BYREF
  int v40; // [esp+50h] [ebp-33C0h] BYREF
  int v41; // [esp+54h] [ebp-33BCh] BYREF
  char v42[12]; // [esp+58h] [ebp-33B8h] BYREF
  char Str1[16]; // [esp+64h] [ebp-33ACh] BYREF
  char Buffer[16]; // [esp+74h] [ebp-339Ch] BYREF
  _BYTE v45[48]; // [esp+84h] [ebp-338Ch] BYREF
  char v46[196]; // [esp+B4h] [ebp-335Ch] BYREF
  CHAR MultiByteStr[1028]; // [esp+178h] [ebp-3298h] BYREF
  char v48[5520]; // [esp+57Ch] [ebp-2E94h] BYREF
  char Str[6404]; // [esp+1B0Ch] [ebp-1904h] BYREF

  v40 = 1024;
  v39 = 1024;
  v29 = 0;
  v30 = nullptr;
  v32 = 0;
  Src = nullptr;
  v41 = 6400;
  v31 = 0;
  v35 = 0;
  v34 = 0;
  v33 = 0;
  v38 = 0;
  v36 = 0;
  memset(v48, 0, 0x158Fu);
  memset(MultiByteStr, 0, 0x402u);
  memset(Str, 0, 0x1902u);
  memset(&v46[92], 0, 0x66u);
  memset(Val, 0, 0x13u);
  memset(v45, 0, 0xEu);
  memset(Buffer, 0, 0xEu);
  memset(Str1, 0, 0xEu);
  memset(&v45[16], 0, 0xEu);
  memset(v46, 0, 0x59u);
  memset(&v45[32], 0, 0xEu);
  memset(v42, 0, sizeof(v42));
  sub_100149D8(2, off_10408ADC[0], 3240, "Entered!!");
  LOBYTE(v7) = sub_100672C6(a1);
  v8 = v7;
  if ( sub_1002334D("!!!", 4, a3, (char)Val) != 0 )
  {
    sub_100149D8(4, off_10408ADC[0], 3310, (const char *)0xA);
    v9 = sub_10023853("###", 3);
    if ( v9 == nullptr )
    {
      sub_100149D8(4, off_10408ADC[0], 3328, (const char *)0x26);
      return -7001;
    }
    goto LABEL_59;
  }
  strcmp(Str1, "-1");
  v10 = unknown_libname_126(v45);
  v11 = sub_10044418(Val, v46, v42, &v29);
  v32 = sub_100444CF(v29);
  if ( v32 != 0 )
    v11 = sub_10080129((int)&v32, Val, (int)&Src);
  if ( v11 == 0 && Src != nullptr )
    sub_100029F6(Val, (const char *)Src, 18);
  v12 = sub_1003DBAF(v46, v42, Val, v10, 0, 0, &v29, &Src);
  v13 = v12;
  if ( v12 == 1 )
  {
    v15 = Src;
    if ( *(_DWORD *)(*((_DWORD *)Src + 9) + 19444) == 2 )
    {
      sub_100149D8(4, off_10408ADC[0], 3479, (const char *)0x117);
      v9 = sub_10023853("###", 3);
      if ( v9 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 3497, (const char *)0x26);
        return -7001;
      }
      goto LABEL_59;
    }
    if ( (unsigned int)v29 <= 0x7CF )
    {
      if ( sub_1003D161(v29) == 0 )
      {
        sub_100149D8(4, off_10408ADC[0], 3513, (const char *)0x117);
        sub_10014704(1);
        v9 = sub_10023853("###", 3);
        if ( v9 == nullptr )
        {
          sub_100149D8(4, off_10408ADC[0], 3530, (const char *)0x26);
          return -7001;
        }
        goto LABEL_59;
      }
      v15 = Src;
    }
    if ( *(_DWORD *)(v15[9] + 19464) == 1 )
    {
      sub_100149D8(4, off_10408ADC[0], 3544, (const char *)0x57);
      sub_10014704(1);
      v9 = sub_10023853("###", 3);
      if ( v9 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 3561, (const char *)0x26);
        return -7001;
      }
      goto LABEL_59;
    }
    sub_10082472(v15, &v34);
    v16 = sub_1004ABC7(v29);
    v17 = sub_1004C212(v29) + v16;
    if ( v34 == 1 && v17 > 0 )
    {
      sub_100149D8(4, off_10408ADC[0], 3585, (const char *)0x62);
      v9 = sub_10023853("###", 3);
      if ( v9 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 3602, (const char *)0x26);
        return -7001;
      }
      goto LABEL_59;
    }
    sub_10082426(Src, &v31, &v35);
    if ( v31 >= 0 )
    {
      v18 = sub_10021F0B(v31, MultiByteStr, (size_t *)&v40, 0, (int)&v39, nullptr);
      if ( v18 != 0
        || (v18 = sub_1002186E(MultiByteStr, 0, &v36), sub_100029F6(Val, (const char *)Src + 18, 18), v18 != 0)
        || v36 == 1 && (v18 = sub_10021FD2(MultiByteStr, Val, nullptr, Str, &v41)) != 0 )
      {
        if ( v18 != 908 && v18 != 911 && v18 != 933 && v18 != 924 )
        {
          if ( sub_100A9F38(v18, &v30) == 0 )
            sub_100149D8(4, off_10408ADC[0], 3705, v30);
          v9 = sub_10023853("###", 3);
          if ( v9 == nullptr )
          {
            sub_100149D8(4, off_10408ADC[0], 3777, (const char *)0x26);
            return -7001;
          }
          goto LABEL_59;
        }
      }
    }
    sub_100AA708(*((_DWORD *)Src + 9), v48);
    sub_100029F6(&v48[3318], (const char *)Src, 18);
    v19 = (const char *)Src;
    v33 = 1024;
    v20 = *((_DWORD *)Src + 10);
    if ( v20 >= 0 )
    {
      if ( sub_10021F0B(v20, &v48[3336], (size_t *)&v33, 0, (int)&v38, nullptr) != 0 )
        goto LABEL_53;
      v19 = (const char *)Src;
    }
    else
    {
      v48[3336] = 0;
    }
    v21 = *((_DWORD *)v19 + 14);
    if ( v21 != 0 )
      *(_DWORD *)&v48[4365] = *(_DWORD *)(v21 + 84);
    *(_DWORD *)&v48[4361] = *((_DWORD *)v19 + 12);
    sub_100029F6(Val, v19, 18);
    if ( sub_10043F03(v29, Val, 0) == 0 )
    {
      v22 = strlen(Str);
      sprintf_s(Buffer, 0xCu, "%lu", v22);
      v23 = sub_10023853("!!!", 2);
      if ( v23 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 4005, (const char *)0x26);
        return -7001;
      }
      v9 = sub_10023853("###", 3);
      free(v23);
      if ( v9 == nullptr )
      {
        sub_100149D8(4, off_10408ADC[0], 4026, (const char *)0x26);
        return -7001;
      }
      goto LABEL_59;
    }
LABEL_53:
    v24 = sub_100218D9(Str, 0, &v35);
    if ( v24 != 0 && sub_100A9F38(v24, &v30) == 0 )
      sub_100149D8(4, off_10408ADC[0], 4063, v30);
    v9 = sub_10023853("###", 3);
    if ( v9 == nullptr )
    {
      sub_100149D8(4, off_10408ADC[0], 4109, (const char *)0x26);
      return -7001;
    }
    goto LABEL_59;
  }
  v14 = (const char *)sub_100671CD(v12);
  sub_100149D8(4, off_10408ADC[0], 3367, v14);
  if ( v13 == -1 )
    v13 = -6;
  sub_10066BFE(v13, a7);
  v9 = sub_10023853("###", 3);
  if ( v9 == nullptr )
  {
    sub_100149D8(4, off_10408ADC[0], 3387, (const char *)0x26);
    return -7001;
  }
LABEL_59:
  if ( v8 == 1 )
    v26 = (char *)sub_1007E2CB(v9);
  else
    v26 = (char *)sub_10023AF3((int)v9);
  v27 = v26;
  free(v9);
  if ( v27 != nullptr )
  {
    strncpy(Destination, v27, 0x1D4Bu);
    Destination[7499] = 0;
    free(v27);
    return 0;
  }
  else
  {
    sub_100149D8(4, off_10408ADC[0], 4125, (const char *)0x63);
    return -7002;
  }
}
