int __cdecl sub_100B13F5(_DWORD *a1)
{
  int result; // eax
  size_t v2; // eax
  bool v3; // zf
  int v4; // eax
  size_t v5; // eax
  int v6; // edi
  int v7; // eax
  wchar_t Dest; // [esp+Ch] [ebp-1088h] BYREF
  wchar_t v10; // [esp+10h] [ebp-1084h] BYREF
  void *Block; // [esp+14h] [ebp-1080h] BYREF
  char *Source; // [esp+18h] [ebp-107Ch]
  char *v13; // [esp+1Ch] [ebp-1078h]
  const CHAR *v14; // [esp+20h] [ebp-1074h]
  BOOL v15; // [esp+24h] [ebp-1070h]
  __int64 v16; // [esp+34h] [ebp-1060h]
  int v17; // [esp+3Ch] [ebp-1058h]
  int v18; // [esp+40h] [ebp-1054h]
  int v19; // [esp+44h] [ebp-1050h]
  int v20; // [esp+48h] [ebp-104Ch]
  int v21; // [esp+4Ch] [ebp-1048h]
  int v22; // [esp+50h] [ebp-1044h]
  char Destination[1040]; // [esp+54h] [ebp-1040h] BYREF
  wchar_t String[1040]; // [esp+464h] [ebp-C30h] BYREF
  char Buffer[1040]; // [esp+C84h] [ebp-410h] BYREF

  memset(Destination, 0, sizeof(Destination));
  sub_100149D8(2, off_1040A79C[0], 181, "( %p )", a1);
  if ( *a1 != 40 || a1[9] != 0 && a1[9] != 1000000000 )
    return 12;
  if ( strlen((const char *)a1[3]) > 0x410 )
    return 11;
  strncpy(byte_10538FB8, (const char *)a1[3], 0x40Fu);
  v2 = strlen(byte_10538FB8);
  sub_10013B38(String, 0x410u, byte_10538FB8, v2);
  sub_10013B38(&Dest, 1u, "\\", 1u);
  sub_10013B38(&v10, 1u, "/", 1u);
  if ( String[j__wcslen(String)] == Dest )
    byte_10538FB8[strlen(byte_10538FB8)] = 0;
  if ( String[j__wcslen(String)] == v10 )
    byte_10538FB8[strlen(byte_10538FB8)] = 0;
  if ( a1[8] == 1 )
    sprintf_s(Buffer, 0x40Fu, "%s\\%s", byte_10538FB8, "servdat.slm");
  v3 = a1[9] == 1000000000;
  Block = nullptr;
  v15 = !v3;
  v17 = -1;
  v18 = -1;
  v19 = -1;
  v20 = -1;
  v16 = j_unknown_libname_169(0);
  if ( a1[8] == 1 )
  {
    Source = Buffer;
    v14 = "SOFTWARE\\Ntpad\\HELPMENU";
    v4 = sub_100BCF12((int)&Block, "tin", HKEY_LOCAL_MACHINE);
  }
  else
  {
    Source = byte_10538FB8;
    v5 = strlen(byte_10538FB8);
    strncpy(Destination, byte_10538FB8, v5 - 4);
    sub_10002A3F(Destination, ".tgz", 1039);
    v13 = Destination;
    v4 = sub_100BCDB1(&Block);
  }
  v6 = v4;
  if ( Block != nullptr )
    free(Block);
  if ( a1[8] == 1 )
  {
    a1[4] = v19;
    v7 = v20;
  }
  else
  {
    a1[4] = v21;
    v7 = v22;
  }
  a1[5] = v7;
  a1[6] = v17;
  a1[7] = v18;
  result = 0;
  if ( v6 == 0 )
    return 12;
  return result;
}
