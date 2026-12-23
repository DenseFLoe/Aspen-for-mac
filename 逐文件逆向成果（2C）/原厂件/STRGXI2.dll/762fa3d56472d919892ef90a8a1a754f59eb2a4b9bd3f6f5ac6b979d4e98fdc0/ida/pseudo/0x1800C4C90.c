__int64 __fastcall sub_1800C4C90(char *Source, char *a2, const CHAR *a3, int a4)
{
  int v7; // edi
  int v9; // r15d
  char *v10; // rax
  int v11; // ecx
  int v12; // edx
  BOOL v13; // r8d
  char *v14; // rdx
  int v15; // eax
  int v16; // ecx
  int v17; // ebx
  char *v18; // rax
  FILE *v19; // rsi
  char *v20; // rax
  __int64 v21; // rbp
  char *v22; // rbx
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  char *v26; // rax
  __time64_t Time; // [rsp+38h] [rbp-2E0h] BYREF
  char Destination[16]; // [rsp+40h] [rbp-2D8h] BYREF
  char v30[64]; // [rsp+50h] [rbp-2C8h] BYREF
  char String[512]; // [rsp+D0h] [rbp-248h] BYREF

  v7 = 0;
  v9 = 1;
  memset(String, 0, sizeof(String));
  strncpy(Destination, asc_1804A6340, 9u);
  Destination[9] = 0;
  strncpy(v30, Source, 0x3Fu);
  v30[63] = 0;
  sub_18001CE00(v30);
  v10 = v30;
  do
  {
    v11 = (unsigned __int8)v10[a011_17 - v30];
    v12 = (unsigned __int8)*v10 - v11;
    if ( v12 != 0 )
      break;
    ++v10;
  }
  while ( v11 != 0 );
  v13 = v12 == 0;
  v14 = (char *)(aOil_17 - a2);
  do
  {
    v15 = (unsigned __int8)v14[(_QWORD)a2];
    v16 = (unsigned __int8)*a2 - v15;
    if ( v16 != 0 )
      break;
    ++a2;
  }
  while ( v15 != 0 );
  if ( v13 )
  {
    if ( v16 != 0 )
      return 1;
    v17 = 2;
  }
  else
  {
    if ( v16 != 0 )
    {
      if ( a4 >= 0 )
      {
        v17 = 0;
        v7 = a4;
        goto LABEL_16;
      }
      return 1;
    }
    v17 = 1;
    if ( (unsigned int)sub_18005E020((__int64)Source, Destination, String, 512) != 0 )
      return 1;
    v18 = j_strtok(String, Destination);
    if ( v18 != nullptr )
      v7 = atoi(v18);
  }
LABEL_16:
  v19 = sub_180031CA0(a3, aA_25);
  if ( v19 == nullptr )
    return 1;
  if ( (unsigned int)sub_180025230(&Time) == -1 )
  {
    fprintf(v19, "###---- START- Feature List  Dump on %s\n", aUnknownTime);
  }
  else
  {
    v20 = j__ctime64(&Time);
    fprintf(v19, "###---- START- Feature List  Dump on %s", v20);
  }
  v21 = v17;
  while ( v7 < 2000 )
  {
    if ( v9 != 1 )
      break;
    if ( sub_18005D780(v7) != 0 )
    {
      v22 = sub_18005EDF0(0, v7, -1, 4);
      if ( v22 == nullptr )
        break;
      v23 = -1;
      do
        ++v23;
      while ( v22[v23] != 0 );
      if ( v22[(int)v23 - 1] == 33 && v22[(int)v23 - 2] == 33 && v22[(int)v23 - 3] == 33 )
      {
        v22[(int)v23 - 3] = 0;
        v24 = -1;
        do
          ++v24;
        while ( v22[v24] != 0 );
        if ( sub_180028B50(v22, v24, asc_1804A63D8, asc_1804A63D4, 1) != nullptr )
        {
          v25 = -1;
          do
            ++v25;
          while ( v22[v25] != 0 );
          sub_180028B50(v22, v25, asc_1804A63E0, asc_1804A63DC, 1);
          fprintf(v19, "%s\n", v22);
        }
      }
      free(v22);
    }
    if ( v21 != 0 )
    {
      if ( v21 == 1 )
      {
        v26 = j_strtok(nullptr, Destination);
        if ( v26 != nullptr )
          v7 = atoi(v26);
        else
          v9 = 0;
      }
      else
      {
        ++v7;
      }
    }
    else
    {
      v9 = 0;
    }
  }
  fprintf(v19, "###-----  - END OF Feature List Dump-  --  ---***\n");
  fclose(v19);
  return 0;
}
