int __cdecl sub_1007293E(int a1, int a2, char *a3, char *Destination)
{
  char *v4; // edi
  int v5; // eax
  int v6; // ebx
  char *v7; // eax
  char *v8; // esi
  char *v10; // eax
  char *v11; // edi
  int v12; // eax
  char *v13; // eax
  char *v14; // esi
  char *v15; // eax
  size_t v16; // ecx
  size_t v17; // esi
  char *v18; // eax
  int v19; // esi
  int v20; // esi
  int v21; // esi
  int v22; // esi
  int v23; // esi
  char *v24; // eax
  char *v25; // esi
  int v26; // esi
  int v27; // esi
  int v28; // eax
  char *v29; // eax
  char *v30; // esi
  char *v31; // eax
  char *v32; // eax
  char *v33; // eax
  char *v34; // esi
  char *v35; // eax
  void *Block; // [esp+10h] [ebp-34B8h] BYREF
  const char *v37; // [esp+14h] [ebp-34B4h] BYREF
  int v38; // [esp+18h] [ebp-34B0h] BYREF
  int v39; // [esp+1Ch] [ebp-34ACh] BYREF
  int v40; // [esp+20h] [ebp-34A8h] BYREF
  int v41; // [esp+24h] [ebp-34A4h] BYREF
  int v42; // [esp+28h] [ebp-34A0h] BYREF
  int v43; // [esp+2Ch] [ebp-349Ch] BYREF
  char Str1[204]; // [esp+30h] [ebp-3498h] BYREF
  int v45[77]; // [esp+FCh] [ebp-33CCh] BYREF
  char Src[1028]; // [esp+230h] [ebp-3298h] BYREF
  _BYTE v47[5520]; // [esp+634h] [ebp-2E94h] BYREF
  char Str[6404]; // [esp+1BC4h] [ebp-1904h] BYREF

  v41 = 0;
  Block = nullptr;
  v39 = 0;
  v40 = 0;
  v42 = 1024;
  v43 = 0;
  v37 = nullptr;
  v38 = 0;
  v4 = nullptr;
  memset(v47, 0, 0x158Fu);
  memset(Src, 0, 0x402u);
  memset(v45, 0, 0x66u);
  memset(&v45[26], 0, 0xCAu);
  memset(Str, 0, 0x1902u);
  memset(Str1, 0, 0xCAu);
  sub_100149D8(2, off_10408ACC[0], 193, "Entered!!");
  LOBYTE(v5) = sub_100672C6(a1);
  v6 = v5;
  if ( sub_1002334D("!!!", 4, a3, (char)&v45[26]) != 0 )
  {
    sub_100149D8(4, off_10408ACC[0], 206, (const char *)0xA);
    v7 = sub_10023853("###", 3);
    v8 = v7;
    if ( v7 == nullptr )
    {
      sub_100149D8(4, off_10408ACC[0], 213, (const char *)0x26);
      return -7001;
    }
    if ( v6 == 1 )
      v10 = (char *)sub_1007E2CB(v7);
    else
      v10 = (char *)sub_10023AF3((int)v7);
    v11 = v10;
    free(v8);
    if ( v11 == nullptr )
    {
      sub_100149D8(4, off_10408ACC[0], 221, (const char *)0x63);
      return -7002;
    }
    goto LABEL_119;
  }
  if ( strcmp(Str1, "reserved") == 0 )
  {
    strncpy(Str1, "NULL", 0xC9u);
    Str1[201] = 0;
  }
  v12 = sub_10021D08(Src, (size_t *)&v42);
  if ( Src[0] != 0 )
  {
    if ( v12 != 0 || (v12 = sub_1002183A(Src, &v39)) != 0 )
    {
      if ( sub_100A9F38(v12, &v37) == 0 )
        sub_100149D8(4, off_10408ACC[0], 310, v37);
      v33 = sub_10023853("###", 3);
      v34 = v33;
      if ( v33 == nullptr )
      {
        sub_100149D8(4, off_10408ACC[0], 321, (const char *)0x26);
        return -7001;
      }
      if ( v6 == 1 )
        v35 = (char *)sub_1007E2CB(v33);
      else
        v35 = (char *)sub_10023AF3((int)v33);
      v11 = v35;
      free(v34);
      if ( v11 == nullptr )
      {
        sub_100149D8(4, off_10408ACC[0], 329, (const char *)0x63);
        return -7002;
      }
      goto LABEL_119;
    }
    v16 = strlen(Str);
    if ( v16 - 1 > 0x1900 )
    {
      v19 = -6013;
    }
    else
    {
      v17 = v16 + 1;
      v18 = (char *)sub_10014645(v16 + 1);
      v4 = v18;
      if ( v18 == nullptr )
        goto LABEL_72;
      memset(v18, 0, v17);
      v19 = sub_10045D90(Str, v4, v17, 0, (int)Str1, &v41, &Block, &v43);
      if ( v19 == 0 )
      {
        if ( Block != nullptr )
        {
          sub_100AB0EB((int)Block, v47);
          if ( Block != nullptr )
          {
            free(Block);
            Block = nullptr;
          }
          memset(&v47[3318], 0, 0x12u);
          v38 = 17;
          if ( sub_1005B950(v4, &v47[3318], &v38) != 0 || v47[3318] == 0 )
          {
            sub_100149D8(4, off_10408ACC[0], 490, (const char *)0xBB);
            if ( v4 != nullptr )
              free(v4);
            goto LABEL_51;
          }
          sub_100029F6(&v47[3336], Src, 1025);
        }
        if ( v4 != nullptr )
          free(v4);
        v20 = sub_100218D9(Str, (int)v45, &v40);
        if ( v20 != 0 )
        {
          if ( sub_100A9F38(v20, &v37) == 0 )
            sub_100149D8(4, off_10408ACC[0], 639, v37);
          if ( v20 > 921 )
          {
            v26 = v20 - 926;
            if ( v26 == 0 )
              goto LABEL_82;
            v27 = v26 - 11;
            if ( v27 == 0 )
              goto LABEL_74;
            if ( v27 == 1 )
            {
LABEL_56:
              sub_100149D8(4, off_10408ACC[0], 902, (const char *)0x5C);
              goto LABEL_96;
            }
          }
          else
          {
            if ( v20 >= 920 )
              goto LABEL_73;
            v21 = v20 - 903;
            if ( v21 == 0 )
              goto LABEL_72;
            v22 = v21 - 7;
            if ( v22 == 0 )
              goto LABEL_75;
            v23 = v22 - 3;
            if ( v23 == 0 )
              goto LABEL_73;
            if ( v23 == 1 )
            {
LABEL_71:
              sub_100149D8(4, off_10408ACC[0], 926, (const char *)0x72);
              goto LABEL_96;
            }
          }
LABEL_48:
          sub_100149D8(4, off_10408ACC[0], 950, (const char *)0x11F);
LABEL_96:
          v29 = sub_10023853("###", 3);
          goto LABEL_97;
        }
        v19 = sub_10044DB9(Str, 0, 0, (int)Str1, 0, &v41, 90, v39, v40);
        if ( v19 >= 0 )
        {
LABEL_51:
          v24 = sub_10023853("###", 3);
          v25 = v24;
          if ( v24 == nullptr )
          {
            sub_100149D8(4, off_10408ACC[0], 1098, (const char *)0x26);
            return -7001;
          }
          if ( v6 == 1 )
            v32 = (char *)sub_1007E2CB(v24);
          else
            v32 = (char *)sub_10023AF3((int)v24);
          v11 = v32;
          free(v25);
          if ( v11 == nullptr )
          {
            sub_100149D8(4, off_10408ACC[0], 1107, (const char *)0x63);
            return -7002;
          }
          goto LABEL_119;
        }
        v28 = sub_10021FD2(Src, nullptr, Str, nullptr, nullptr);
        if ( v28 != 0 && sub_100A9F38(v28, &v37) == 0 )
          sub_100149D8(4, off_10408ACC[0], 795, v37);
LABEL_61:
        if ( v19 < 0 )
        {
          if ( v19 > -12 )
          {
            switch ( v19 )
            {
              case -11:
                sub_100149D8(4, off_10408ACC[0], 886, (const char *)0x11C);
                goto LABEL_96;
              case -10:
                sub_100149D8(4, off_10408ACC[0], 878, (const char *)0xCD);
                goto LABEL_96;
              case -9:
                v29 = sub_10023853("###", 3);
                break;
              case -8:
                sub_100149D8(4, off_10408ACC[0], 866, (const char *)0xBD);
                goto LABEL_96;
              case -7:
                sub_100149D8(4, off_10408ACC[0], 858, (const char *)0xB4);
                goto LABEL_96;
              case -6:
                sub_100149D8(4, off_10408ACC[0], 849, (const char *)0x5A);
                goto LABEL_96;
              case -5:
                sub_100149D8(4, off_10408ACC[0], 841, (const char *)0x50);
                goto LABEL_96;
              case -4:
                sub_100149D8(4, off_10408ACC[0], 832, (const char *)0x56);
                goto LABEL_96;
              case -3:
                sub_100149D8(4, off_10408ACC[0], 825, (const char *)0x55);
                goto LABEL_96;
              case -2:
                sub_100149D8(4, off_10408ACC[0], 819, (const char *)0x49);
                goto LABEL_96;
              default:
                goto LABEL_95;
            }
LABEL_97:
            v30 = v29;
            if ( v29 == nullptr )
            {
              sub_100149D8(4, off_10408ACC[0], 990, (const char *)0x26);
              return -7001;
            }
            if ( v6 == 1 )
              v31 = (char *)sub_1007E2CB(v29);
            else
              v31 = (char *)sub_10023AF3((int)v29);
            v11 = v31;
            free(v30);
            if ( v11 == nullptr )
            {
              sub_100149D8(4, off_10408ACC[0], 998, (const char *)0x63);
              return -7002;
            }
            goto LABEL_119;
          }
          switch ( v19 )
          {
            case -6017:
LABEL_74:
              sub_100149D8(4, off_10408ACC[0], 959, (const char *)0xAA);
              goto LABEL_96;
            case -6016:
              goto LABEL_48;
            case -6015:
LABEL_73:
              sub_100149D8(4, off_10408ACC[0], 942, (const char *)0x6E);
              goto LABEL_96;
            case -6014:
LABEL_72:
              sub_100149D8(4, off_10408ACC[0], 934, (const char *)0x12);
              goto LABEL_96;
            case -6013:
              goto LABEL_71;
            case -6012:
LABEL_75:
              sub_100149D8(4, off_10408ACC[0], 918, (const char *)0x6E);
              goto LABEL_96;
            case -6011:
LABEL_82:
              sub_100149D8(4, off_10408ACC[0], 910, (const char *)0x64);
              goto LABEL_96;
            case -6010:
              goto LABEL_56;
            case -15:
              sub_100149D8(4, off_10408ACC[0], 973, (const char *)0x14B);
              goto LABEL_96;
            case -14:
              sub_100149D8(4, off_10408ACC[0], 966, (const char *)0x40);
              goto LABEL_96;
            case -12:
              sub_100149D8(4, off_10408ACC[0], 894, (const char *)0xEF);
              goto LABEL_96;
            default:
LABEL_95:
              sub_100149D8(4, off_10408ACC[0], 980, (const char *)0x40);
              goto LABEL_96;
          }
        }
        goto LABEL_51;
      }
      sub_100149D8(1, off_10408ACC[0], 401, "License %s is not installable", Str);
    }
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    if ( v4 != nullptr )
      free(v4);
    goto LABEL_61;
  }
  sub_100149D8(4, off_10408ACC[0], 268, (const char *)0x7E);
  v13 = sub_10023853("###", 3);
  v14 = v13;
  if ( v13 == nullptr )
  {
    sub_100149D8(4, off_10408ACC[0], 276, (const char *)0x26);
    return -7001;
  }
  if ( v6 == 1 )
    v15 = (char *)sub_1007E2CB(v13);
  else
    v15 = (char *)sub_10023AF3((int)v13);
  v11 = v15;
  free(v14);
  if ( v11 == nullptr )
  {
    sub_100149D8(4, off_10408ACC[0], 284, (const char *)0x63);
    return -7002;
  }
LABEL_119:
  strncpy(Destination, v11, 0x1D4Bu);
  Destination[7499] = 0;
  free(v11);
  return 0;
}
