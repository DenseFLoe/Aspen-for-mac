int __cdecl sub_10029BED(int a1, int a2, char *a3, char *Destination, int a5, int a6, int a7, int a8)
{
  int v8; // ebx
  int v10; // esi
  int v11; // eax
  int v12; // esi
  int v13; // eax
  char *v14; // eax
  char *v15; // esi
  bool v16; // zf
  int v17; // eax
  int v18; // esi
  char *v19; // eax
  char *v20; // esi
  int v21; // esi
  int v22; // eax
  struct tm *v23; // eax
  const char *v24; // eax
  struct tm *v25; // eax
  const char *v26; // eax
  void *v27; // eax
  void *Block; // [esp+8h] [ebp-8A24h] BYREF
  int v29; // [esp+Ch] [ebp-8A20h] BYREF
  void *v30; // [esp+10h] [ebp-8A1Ch] BYREF
  char v31[24]; // [esp+14h] [ebp-8A18h] BYREF
  int v32; // [esp+2Ch] [ebp-8A00h] BYREF
  int v33; // [esp+30h] [ebp-89FCh] BYREF
  int v34; // [esp+34h] [ebp-89F8h] BYREF
  int v35; // [esp+38h] [ebp-89F4h] BYREF
  char v36[80]; // [esp+3Ch] [ebp-89F0h] BYREF
  char v37[64]; // [esp+8Ch] [ebp-89A0h] BYREF
  char Buffer[64]; // [esp+CCh] [ebp-8960h] BYREF
  char Dest[1040]; // [esp+10Ch] [ebp-8920h] BYREF
  char v40[1040]; // [esp+51Ch] [ebp-8510h] BYREF
  char Src[1504]; // [esp+92Ch] [ebp-8100h] BYREF
  char Str1[1504]; // [esp+F0Ch] [ebp-7B20h] BYREF
  char Source[7504]; // [esp+14ECh] [ebp-7540h] BYREF
  char Str2[7504]; // [esp+323Ch] [ebp-57F0h] BYREF
  char Str[7504]; // [esp+4F8Ch] [ebp-3AA0h] BYREF
  char v46[7504]; // [esp+6CDCh] [ebp-1D50h] BYREF

  Block = nullptr;
  v30 = nullptr;
  v8 = 0;
  memset(Str1, 0, 0x5DFu);
  memset(Str2, 0, 0x1D4Du);
  if ( sub_1002334D("!!!", 2, a3, (char)Source) != 0 )
  {
    sub_100149D8(4, off_10405968[0], 798, (const char *)0xA);
    strcpy(Destination, "Split failed");
    return 1;
  }
  v29 = sub_100468D0();
  if ( v29 == -1 )
  {
    if ( sub_1002772B(&v29) != 0 )
    {
      sub_10022A5D(1, "Code generator library initialization failed.\n");
      strcpy(Destination, "fail");
      return 1;
    }
    v8 = 1;
  }
  strcpy(Str, Source);
  v10 = strlen(Source) + 1;
  v11 = sub_1000FAC2();
  if ( sub_10027D38(v29, Str, nullptr, v10, v11, &Block) != 0 )
  {
    if ( v8 == 1 )
      sub_10027726(&v29);
    strcpy(Destination, "fail");
    return 1;
  }
  v12 = sub_1000DB09();
  sub_1000529B((int)Src, Str1);
  if ( sub_1000762D(Src, 0, (char *)Block + 756, *((_DWORD *)Block + 188), (unsigned int *)&v33, &v35, &v32, &v34, v12) != 0 )
  {
    if ( v8 == 1 )
      sub_10027726(&v29);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    strcpy(Destination, "client not authorized");
    return 1;
  }
  sub_1000F420(*((_DWORD *)Block + 2), (_BYTE *)Block + 12, v36, 76);
  if ( strlen((const char *)Block + 212) != 0 )
    sub_100029F6(v31, (const char *)Block + 212, 21);
  else
    sub_100029F6(v31, "0.0.0", 21);
  v13 = sub_1002975E(Source);
  if ( v13 != 0 )
  {
    v14 = sub_10023853("!!!", 4);
    v15 = v14;
    if ( v14 != nullptr )
    {
      strcpy(Destination, v14);
      free(v15);
    }
    if ( v8 == 1 )
      sub_10027726(&v29);
    v16 = Block == nullptr;
LABEL_49:
    if ( !v16 )
      free(Block);
    return 1;
  }
  v17 = sub_10020192(v36, v31, Source, *(_DWORD *)Block, a7, Str2);
  v18 = v17;
  if ( v17 != 0 )
  {
    if ( v17 == 9003 )
    {
      if ( a7 == 0 )
      {
        v19 = sub_10023853("!!!", 4);
        v20 = v19;
        if ( v19 != nullptr )
        {
          strcpy(Destination, v19);
          free(v20);
        }
        goto LABEL_46;
      }
      if ( a7 == 1 )
      {
        if ( strcmp(Source, Str2) != 0 )
        {
          v21 = strlen(Str2) + 1;
          v22 = sub_1000FAC2();
          if ( sub_10027D38(v29, Str2, nullptr, v21, v22, &v30) != 0 )
          {
            strcpy(Destination, "fail");
LABEL_46:
            if ( v8 == 1 )
              sub_10027726(&v29);
            v16 = Block == nullptr;
            goto LABEL_49;
          }
          if ( *(int *)Block >= 3 && *(int *)v30 >= 3 )
          {
            if ( *((_QWORD *)Block + 544) <= *((_QWORD *)v30 + 544) )
            {
              memset(Buffer, 0, sizeof(Buffer));
              memset(v37, 0, sizeof(v37));
              v23 = sub_100144DA((__time64_t *)v30 + 544);
              v24 = (const char *)sub_100143DF((int)v23);
              sprintf_s(Buffer, 0x3Fu, "%s %s", v24, "UTC");
              v25 = sub_100144DA((__time64_t *)Block + 544);
              v26 = (const char *)sub_100143DF((int)v25);
              sprintf_s(v37, 0x3Fu, "%s %s", v26, "UTC");
              sub_1020DAB0(
                Destination,
                "Commuter code issued at %s cannot be installed over commuter code issued at %s.",
                v37,
                Buffer);
              sub_100149D8(2, off_10405968[0], 1039, "ci_err: %s", Destination);
              v27 = v30;
              if ( v30 != nullptr )
              {
                free(v30);
                v27 = nullptr;
                v30 = nullptr;
              }
              goto LABEL_53;
            }
            goto LABEL_41;
          }
          if ( sub_10029B91(v30, Block) )
          {
LABEL_41:
            sub_1003DB6D(a8);
            sub_1002A9A7(a8);
            sub_1002159D(v40, Dest);
            sub_1001F784(v36, v31, *(_DWORD *)Block, v40, Dest, 1);
            v18 = sub_10020192(v36, v31, Source, *(_DWORD *)Block, 1, Str2);
            if ( v30 != nullptr )
            {
              free(v30);
              v30 = nullptr;
            }
            goto LABEL_43;
          }
        }
        strcpy(Destination, "commuter code already exist");
        v27 = v30;
LABEL_53:
        if ( v8 == 1 )
        {
          sub_10027726(&v29);
          v27 = v30;
        }
        if ( Block != nullptr )
        {
          free(Block);
          Block = nullptr;
          v27 = v30;
        }
        if ( v27 != nullptr )
          free(v27);
        return 1;
      }
    }
    else if ( v17 == 242 )
    {
      goto LABEL_60;
    }
    strcpy(Destination, "install fail");
    goto LABEL_46;
  }
LABEL_43:
  if ( v18 == 242 )
  {
LABEL_60:
    strcpy(Destination, "error lpr commuter client db missing");
    goto LABEL_46;
  }
  strcpy(v46, Source);
  if ( sub_10029019(v46) != 0 )
  {
    sub_1002159D(v40, Dest);
    sub_1001F784(v36, v31, *(_DWORD *)Block, v40, Dest, a7);
    strcpy(Destination, "install fail");
    goto LABEL_46;
  }
  strcpy(Destination, "installed");
  if ( v8 == 1 )
    sub_10027726(&v29);
  if ( Block != nullptr )
    free(Block);
  return 0;
}
