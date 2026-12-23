int __cdecl sub_1000F262(char *Str, int Size)
{
  int v2; // edi
  size_t v3; // eax
  _BYTE *v4; // eax
  void *v5; // ebx
  size_t v6; // eax
  size_t v7; // eax
  _WORD *v8; // ebx
  size_t v9; // eax
  unsigned int v10; // eax
  size_t v11; // eax
  char v13; // [esp+12h] [ebp-88Eh] BYREF
  char Source; // [esp+13h] [ebp-88Dh] BYREF
  size_t MaxCount; // [esp+14h] [ebp-88Ch] BYREF
  wchar_t Dest[2]; // [esp+18h] [ebp-888h] BYREF
  wchar_t v17; // [esp+1Ch] [ebp-884h] BYREF
  char Destination[128]; // [esp+20h] [ebp-880h] BYREF
  wchar_t String[1024]; // [esp+A0h] [ebp-800h] BYREF

  MaxCount = Size;
  if ( Str == nullptr || Size < 1 )
    return 1;
  v2 = 0;
  memset(Str, 0, Size);
  memset(Destination, 0, sizeof(Destination));
  v3 = strlen("LSDEFAULTDIR");
  strncpy(Destination, "LSDEFAULTDIR", v3);
  v4 = (_BYTE *)sub_10013860(Destination);
  v5 = v4;
  if ( v4 == nullptr )
  {
LABEL_7:
    if ( sub_1001A29F(dword_104F441C, Str) <= 0 )
      return sub_1001AA9C(Str, (int)&MaxCount, 8);
    Source = 47;
    v13 = 92;
    v6 = strlen(Str);
    sub_10013B38(String, 1024, Str, v6 + 1);
    sub_10013B38(Dest, 1, &Source, 1u);
    sub_10013B38(&v17, 1, &v13, 1u);
    v7 = j__wcslen(String);
    v8 = (_WORD *)sub_10013A25(String, v7, Dest[0], 1);
    v9 = j__wcslen(String);
    v10 = sub_10013A25(String, v9, v17, 1);
    if ( v10 > (unsigned int)v8 )
      v8 = (_WORD *)v10;
    if ( v8 != nullptr )
    {
      *v8 = 0;
      v11 = j__wcslen(String);
      sub_1001381E(Str, MaxCount, String, v11 + 1);
      sub_10002A3F(Str, "\\", MaxCount);
      return v2;
    }
    return 1;
  }
  if ( *v4 == 0 )
  {
    free(v4);
    goto LABEL_7;
  }
  strncpy(Str, v4, MaxCount - 1);
  free(v5);
  sub_10002A3F(Str, "/", MaxCount);
  return v2;
}
