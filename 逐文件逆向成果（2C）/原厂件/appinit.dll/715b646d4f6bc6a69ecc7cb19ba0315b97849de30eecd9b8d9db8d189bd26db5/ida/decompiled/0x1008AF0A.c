int __cdecl sub_1008AF0A(char *a1, char *Source, char *Str, _DWORD *a4, int *a5, int a6)
{
  int v6; // ebx
  size_t v7; // eax
  int v8; // ebp
  size_t v9; // eax
  bool v10; // cc
  int v12; // [esp+10h] [ebp-1C60h]
  int v13; // [esp+14h] [ebp-1C5Ch]
  LONG cbData; // [esp+18h] [ebp-1C58h] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-1C54h] BYREF
  CHAR SubKey[1040]; // [esp+20h] [ebp-1C50h] BYREF
  CHAR Data[1024]; // [esp+430h] [ebp-1840h] BYREF
  char Destination[1040]; // [esp+830h] [ebp-1440h] BYREF
  char v19[1024]; // [esp+C40h] [ebp-1030h] BYREF
  char Str2[1040]; // [esp+1040h] [ebp-C30h] BYREF
  char Src[1040]; // [esp+1450h] [ebp-820h] BYREF
  char Str1[1040]; // [esp+1860h] [ebp-410h] BYREF

  v12 = 0;
  v13 = 0;
  v6 = 0;
  sub_10055359(*(_DWORD *)a1);
  cbData = 1024;
  memset(Str1, 0, sizeof(Str1));
  memset(Str2, 0, sizeof(Str2));
  Src[0] = 0;
  Data[0] = 0;
  v19[0] = 0;
  SubKey[0] = 0;
  Destination[0] = 0;
  *a4 = 0;
  v7 = strlen(Str);
  sub_100564BB((unsigned int *)a1, Str, Src, v7);
  sub_100565E8((unsigned int *)a1, Src, Str1);
  v8 = 0;
  while ( 1 )
  {
    strcpy(Destination, Source);
    strcat(Destination, "zip");
    sprintf_s(SubKey, 0x410u, "%s%d", Destination, v8);
    if ( RegOpenKeyA(HKEY_LOCAL_MACHINE, SubKey, &phkResult) == 0
      && RegQueryValueA(HKEY_LOCAL_MACHINE, SubKey, Data, &cbData) == 0 )
    {
      v9 = strlen(Data);
      sub_10088546((unsigned int *)a1, (int)Data, v19, v9, 0, 0, 95);
      sub_100541AB(a1, v19, a6);
      if ( *(_DWORD *)a6 == -1 || *(_DWORD *)(a6 + 4) == 0 )
      {
        if ( v12 == 0 )
        {
          v12 = 1;
          v13 = v8;
        }
        goto LABEL_10;
      }
      sub_100565E8((unsigned int *)a1, (const char *)(a6 + 8), Str2);
      if ( strcmp(Str1, Str2) == 0 )
        break;
      ++v6;
    }
LABEL_10:
    if ( ++v8 >= 50 )
      goto LABEL_13;
  }
  *a5 = v8;
  *a4 = 1;
LABEL_13:
  if ( *a4 == 0 )
  {
    if ( v12 == 1 )
    {
      *a4 = 823;
      *a5 = v13;
    }
    else
    {
      v10 = v6 < 50;
      if ( v6 == 50 )
      {
        *a4 = 822;
        *a5 = -1;
        v10 = false;
      }
      if ( v10 )
      {
        *a4 = 802;
        *a5 = v6;
      }
    }
  }
  if ( *a4 == 1 )
    *a4 = 897;
  return 0;
}
