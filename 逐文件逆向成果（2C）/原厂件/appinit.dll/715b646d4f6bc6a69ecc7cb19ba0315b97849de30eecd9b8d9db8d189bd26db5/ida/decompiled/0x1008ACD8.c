int __cdecl sub_1008ACD8(char *a1, char *a2, char *a3)
{
  int v3; // ebx
  int v4; // edi
  int i; // esi
  void *v6; // eax
  CHAR *v7; // eax
  char *v8; // eax
  char *v9; // esi
  size_t v10; // eax
  int v12; // esi
  size_t Size; // [esp+0h] [ebp-4974h]
  int v14; // [esp+14h] [ebp-4960h] BYREF
  int v15; // [esp+18h] [ebp-495Ch] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-4958h] BYREF
  _DWORD Source[3]; // [esp+20h] [ebp-4954h] BYREF
  char Str[1040]; // [esp+2Ch] [ebp-4948h] BYREF
  CHAR SubKey[1040]; // [esp+43Ch] [ebp-4538h] BYREF
  CHAR Data[1024]; // [esp+84Ch] [ebp-4128h] BYREF
  int v21[3914]; // [esp+C4Ch] [ebp-3D28h] BYREF

  Size = *(_DWORD *)a1;
  v3 = 0;
  v14 = 0;
  v15 = 0;
  v4 = sub_10055359(Size);
  sub_10052C9D(v21);
  for ( i = 0; i < 3; ++i )
  {
    v6 = malloc(0x410u);
    Source[i] = v6;
    memset(v6, 0, 0x410u);
  }
  sub_100556F2((unsigned int *)a1, (int)Source);
  while ( 1 )
  {
    v7 = (CHAR *)Source[v3];
    if ( v7 == nullptr || v7 == Default || *v7 == 0 )
      return 0;
    sub_1008AF0A(a1, v7, a2, (int)&v15, (int)&v14, (int)v21);
    if ( v15 == 822 )
      break;
    if ( v15 == 823 || v15 == 802 || v15 == 897 )
    {
      strcpy(Str, (const char *)Source[v3]);
      v8 = strstr(Str, "zip");
      if ( v8 != nullptr )
      {
        v9 = &Str[-strlen(v8)];
        v9[strlen(Str)] = 0;
      }
      strcat(Str, "zip");
      sprintf_s(SubKey, 0x410u, "%s%d", Str, v14);
      if ( RegCreateKeyA(HKEY_LOCAL_MACHINE, SubKey, &phkResult) != 0 )
      {
        v12 = 824;
        goto LABEL_20;
      }
      memset(Data, 0, sizeof(Data));
      v10 = strlen(a3);
      sub_10088802((unsigned int *)a1, (int)a3, Data, v10, 0, 0, 95);
      if ( RegSetValueA(HKEY_LOCAL_MACHINE, SubKey, 1u, Data, 0x400u) != 0 )
      {
        v12 = 825;
LABEL_20:
        sub_1003063B(v4, (int)off_10408C28, v12, 2);
        return v12;
      }
      RegCloseKey(phkResult);
    }
    if ( ++v3 >= 3 )
      return 0;
  }
  v12 = 811;
  sub_1003063B(v4, (int)off_10408C28, 811, 2, 3, "registration keys");
  return v12;
}
