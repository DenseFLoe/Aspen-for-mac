int __cdecl sub_10077281(int a1, char *a2, char *a3, char *a4)
{
  int v4; // ebp
  int v5; // eax
  int v6; // ebx
  int v7; // edi
  int v8; // esi
  int v9; // eax
  int v10; // ebx
  int v11; // ebx
  char *v12; // edi
  int v13; // ebx
  int v14; // ebx
  char *v16; // eax
  char *v17; // ebx
  void *Block; // [esp+10h] [ebp-86D4h] BYREF
  int v19; // [esp+14h] [ebp-86D0h] BYREF
  int v20; // [esp+18h] [ebp-86CCh] BYREF
  int v21; // [esp+1Ch] [ebp-86C8h] BYREF
  int v22; // [esp+20h] [ebp-86C4h] BYREF
  int v23; // [esp+24h] [ebp-86C0h] BYREF
  const char *v24; // [esp+28h] [ebp-86BCh] BYREF
  int v25; // [esp+2Ch] [ebp-86B8h]
  int v26; // [esp+30h] [ebp-86B4h]
  int v27; // [esp+34h] [ebp-86B0h]
  int v28; // [esp+38h] [ebp-86ACh] BYREF
  char Buffer[16]; // [esp+3Ch] [ebp-86A8h] BYREF
  char v30[16]; // [esp+4Ch] [ebp-8698h] BYREF
  char Str2[20]; // [esp+5Ch] [ebp-8688h] BYREF
  char Destination[204]; // [esp+70h] [ebp-8674h] BYREF
  char v33[76]; // [esp+13Ch] [ebp-85A8h] BYREF
  char Str1[1028]; // [esp+188h] [ebp-855Ch] BYREF
  char v35[12804]; // [esp+58Ch] [ebp-8158h] BYREF
  _BYTE v36[7504]; // [esp+3790h] [ebp-4F54h] BYREF
  char Str[12804]; // [esp+54E0h] [ebp-3204h] BYREF

  v19 = -1;
  v24 = nullptr;
  v21 = 17;
  v28 = 1024;
  v23 = 7500;
  v4 = 0;
  Block = nullptr;
  v20 = 0;
  v22 = 0;
  v27 = 0;
  LOBYTE(v5) = sub_100672C6(a1);
  v26 = v5;
  memset(v30, 0, 0xDu);
  memset(Str1, 0, 0x401u);
  memset(Buffer, 0, 0xDu);
  memset(Destination, 0, 0xC9u);
  v6 = sub_1001459A(a4, "840") >= 0;
  if ( sub_1001459A(a4, "860") >= 0 )
    v6 = 5;
  if ( sub_1001459A(a4, "900") >= 0 )
    v6 = 6;
  if ( sub_1001459A(a4, "910") >= 0 )
    v6 = 7;
  v25 = v6;
  sub_100149D8(2, off_10408B08[0], 3355, "Entered!!");
  if ( sub_1002334D("!!!", 3, a2, (char)v30) != 0 )
  {
    sub_100149D8(4, off_10408B08[0], 3368, (const char *)0xA);
    strncpy(Destination, "Split failed", 0xC8u);
    goto LABEL_75;
  }
  v7 = unknown_libname_126(Buffer);
  v8 = unknown_libname_126(v30);
  memset(Buffer, 0, 0xDu);
  if ( v8 == 0 )
  {
    if ( v7 >= 0 )
      goto LABEL_16;
    v4 = 1;
    goto LABEL_14;
  }
  if ( v8 != 1 )
  {
    sub_100149D8(4, off_10408B08[0], 3404, (const char *)1);
    strncpy(Destination, "not supported", 0xC8u);
LABEL_75:
    v12 = sub_10023853("###", 3);
    if ( v12 == nullptr )
      sub_100149D8(4, off_10408B08[0], 3790, (const char *)0x26);
    goto LABEL_77;
  }
  v4 = 1;
  if ( v7 < 0 )
  {
LABEL_14:
    v7 = 0;
    goto LABEL_16;
  }
  ++v7;
LABEL_16:
  if ( strcmp(Str1, byte_102E4434) == 0 && (sub_10021D08(Str1, (size_t *)&v28) != 0 || Str1[0] == 0) )
  {
    sub_100149D8(4, off_10408B08[0], 3419, (const char *)0x7E);
    strncpy(Destination, "no install store", 0xC8u);
    goto LABEL_75;
  }
  if ( sub_1002772B(&v19) != 0 )
  {
    sub_100149D8(4, off_10408B08[0], 3432, (const char *)0xF3);
    strncpy(Destination, "codegen init failed", 0xC8u);
    goto LABEL_75;
  }
  v20 = 12800;
  memset(v35, 0, 0x3201u);
  memset(Str, 0, 0x3201u);
  while ( 1 )
  {
    v9 = sub_100219F6(Str1, v7, v35, &v20);
    v10 = v9;
    if ( v9 == 0 )
      break;
    if ( v9 != 911 && v9 != 908 || v4 != 1 )
    {
      memset(v35, 0, 0x3201u);
      sub_10027726(&v19);
      if ( sub_100A9F38(v10, &v24) == 0 )
        sub_100149D8(4, off_10408B08[0], 3618, v24);
      switch ( v10 )
      {
        case 901:
          strncpy(Destination, "invalid parameter", 0xC8u);
          break;
        case 903:
          strncpy(Destination, "malloc failed", 0xC8u);
          break;
        case 905:
        case 906:
          strncpy(Destination, "failure in opening", 0xC8u);
          break;
        case 908:
          strncpy(Destination, "record corrupt", 0xC8u);
          break;
        case 911:
          strncpy(Destination, "record empty", 0xC8u);
          break;
        case 914:
        case 916:
        case 917:
        case 918:
        case 928:
        case 929:
        case 931:
        case 932:
          strncpy(Destination, "store is corrupted", 0xC8u);
          break;
        case 923:
          strncpy(Destination, "unknown license store", 0xC8u);
          break;
        case 930:
          if ( v4 == 1 )
            strncpy(Destination, "no license for index", 0xC8u);
          else
            strncpy(Destination, "record not found", 0xC8u);
          break;
        default:
          strncpy(Destination, "failure in access", 0xC8u);
          break;
      }
      goto LABEL_75;
    }
    v20 = 12800;
    memset(v35, 0, 0x3201u);
LABEL_43:
    ++v7;
  }
  if ( sub_1005BA91(v19, v35, Str, 12801, &Block, 0, nullptr, 0) != 0 || Block == nullptr )
  {
    sub_100149D8(4, off_10408B08[0], 3474, (const char *)0x55);
    if ( v4 != 1 )
    {
      sub_10027726(&v19);
      strncpy(Destination, "add failed: invalid lic string", 0xC8u);
      goto LABEL_75;
    }
    goto LABEL_36;
  }
  while ( sub_10014664(1) != 0 )
  {
    if ( ++v10 >= 3 )
    {
      sub_100149D8(4, off_10408B08[0], 3510, (const char *)0x5C);
      sub_10027726(&v19);
      strncpy(Destination, "mutex failure", 0xC8u);
      goto LABEL_75;
    }
  }
  if ( sub_1000F420(*((_DWORD *)Block + 1188), (_BYTE *)Block + 148, v33, 76) != 0 )
  {
    sub_100149D8(4, off_10408B08[0], 3527, (const char *)0x5D);
    goto LABEL_58;
  }
  sub_10042C79(v33, (char *)Block + 661, 0, (char **)&v22);
  memset(Str2, 0, 0x12u);
  v21 = 17;
  if ( sub_1005B950(Str, Str2, &v21) != 0 )
  {
    sub_100149D8(4, off_10408B08[0], 3550, (const char *)0xBB);
LABEL_58:
    sub_10014704(1);
    sub_10027726(&v19);
    strncpy(Destination, "fail", 0xC8u);
    goto LABEL_75;
  }
  memset(v36, 0, 0x1D4Du);
  v23 = 7500;
  v11 = sub_100AC778(v22, Str2, 0, v36, (int)&v23, v25);
  sub_10014704(1);
  if ( (v11 == 2504 || v11 == 2502) && v4 == 1 )
  {
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
LABEL_36:
    v20 = 12800;
    memset(v35, 0, 0x3201u);
    memset(Str, 0, 0x3201u);
    goto LABEL_43;
  }
  sub_10027726(&v19);
  if ( v11 != 0 )
  {
    v13 = v11 - 2502;
    if ( v13 != 0 )
    {
      v14 = v13 - 2;
      if ( v14 != 0 )
      {
        if ( v14 == 2498 )
        {
          sub_100149D8(4, off_10408B08[0], 3762, (const char *)0xAA);
          strncpy(Destination, "no resources", 0xC8u);
        }
        else
        {
          strncpy(Destination, "fail", 0xC8u);
        }
      }
      else if ( Str2[0] != 0 )
      {
        sub_100149D8(4, off_10408B08[0], 3733, (const char *)0xB5);
        strncpy(Destination, "no such license exists", 0xC8u);
      }
      else
      {
        sub_100149D8(4, off_10408B08[0], 3742, (const char *)0xB7);
        strncpy(Destination, "no license for index", 0xC8u);
      }
    }
    else
    {
      sub_100149D8(4, off_10408B08[0], 3753, (const char *)0xB6);
      strncpy(Destination, "different application", 0xC8u);
    }
    goto LABEL_75;
  }
  sprintf_s(Buffer, 0xCu, "%d", v7);
  v12 = sub_10023853("###", 3);
  if ( v12 == nullptr )
    sub_100149D8(4, off_10408B08[0], 3720, (const char *)0x26);
LABEL_77:
  if ( Block != nullptr )
  {
    free(Block);
    Block = nullptr;
  }
  if ( v12 == nullptr )
    return -7001;
  if ( v26 == 1 )
    v16 = (char *)sub_1007E2CB(v12);
  else
    v16 = (char *)sub_10023AF3((int)v12);
  v17 = v16;
  free(v12);
  if ( v17 != nullptr )
  {
    strncpy(a3, v17, 0x1D4Bu);
    a3[7499] = 0;
    free(v17);
    return 0;
  }
  else
  {
    sub_100149D8(4, off_10408B08[0], 3808, (const char *)0x63);
    return -7002;
  }
}
