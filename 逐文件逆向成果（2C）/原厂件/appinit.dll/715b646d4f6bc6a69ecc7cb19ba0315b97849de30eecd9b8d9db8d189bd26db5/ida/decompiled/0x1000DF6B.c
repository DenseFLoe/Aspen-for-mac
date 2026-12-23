int __cdecl VLSsetHostIdFunc(int a1)
{
  DWORD CurrentProcessId_0; // eax
  int v3; // eax
  int v4; // ebx
  const char *v5; // eax
  const char *v6; // eax
  const char *v7; // eax
  int v8; // eax
  int v9; // eax
  char Str[1040]; // [esp+4h] [ebp-C30h] BYREF
  char Destination[1040]; // [esp+414h] [ebp-820h] BYREF
  char v12[1040]; // [esp+824h] [ebp-410h] BYREF

  if ( sub_10014664(1) != 0 )
    return 133;
  sub_100149D8(2, off_103ECE38[0], 2131, "Entered");
  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v3 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  if ( v3 != 0 )
  {
    *(_DWORD *)(v3 + 104) = a1;
    v4 = 0;
    if ( __scrt_is_ucrt_dll_in_use() != 1 )
      goto LABEL_15;
    memset(Destination, 0, sizeof(Destination));
    memset(Str, 0, sizeof(Str));
    memset(v12, 0, sizeof(v12));
    if ( sub_1000C803(0) != 0 )
    {
      v5 = (const char *)sub_1000C803(0);
      strncpy(Destination, v5, 0x40Fu);
    }
    if ( sub_1000C803(1) != 0 )
    {
      v6 = (const char *)sub_1000C803(1);
      strncpy(Str, v6, 0x40Fu);
    }
    if ( sub_1000C803(3) != 0 )
    {
      v7 = (const char *)sub_1000C803(3);
      strncpy(v12, v7, 0x40Fu);
    }
    sub_1001E7ED();
    sub_1000C2C4(0, Destination);
    sub_1000C2C4(1, Str);
    sub_1000C2C4(3, v12);
    v8 = sub_1001E4A7(0);
    if ( v8 == 0 )
      goto LABEL_15;
    v9 = sub_1001E2E2(v8);
  }
  else
  {
    v9 = sub_1001E2E2(-939519993);
  }
  v4 = v9;
LABEL_15:
  if ( dword_104F6D8C != 0 )
    v4 = -939519993;
  sub_10014704(1);
  return v4;
}
