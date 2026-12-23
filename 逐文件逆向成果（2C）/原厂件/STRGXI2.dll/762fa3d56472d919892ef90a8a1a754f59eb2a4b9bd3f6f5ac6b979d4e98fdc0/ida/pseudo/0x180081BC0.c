_BOOL8 __fastcall sub_180081BC0(const char *a1, __int64 a2)
{
  void *v4; // rbx
  void *v6; // rbx
  _BYTE v7[44]; // [rsp+30h] [rbp-C88h] BYREF
  char v8[1060]; // [rsp+5Ch] [rbp-C5Ch] BYREF
  char Buffer[1040]; // [rsp+480h] [rbp-838h] BYREF
  char v10[1040]; // [rsp+890h] [rbp-428h] BYREF

  snprintf(Buffer, 0x40Fu, "%s\\*", a1);
  Buffer[1039] = 0;
  v4 = (void *)sub_1800323F0(Buffer, (__int64)v7);
  if ( v4 == (void *)-1LL )
    return false;
  do
  {
    if ( strcmp(v8, asc_18049E6CC) != 0
      && strcmp(v8, asc_18049E6D0) != 0
      && (v7[0] & 0x10) != 0
      && (*(_QWORD *)a2 == 0
       || (*(unsigned int (__fastcall **)(char *, _BYTE *, _QWORD))a2)(Buffer, v7, *(_QWORD *)(a2 + 8)) != 0) )
    {
      snprintf(v10, 0x40Fu, "%s\\%s", a1, v8);
      v10[1039] = 0;
      sub_180081BC0(v10, a2);
    }
  }
  while ( sub_1800325B0(v4, (__int64)v7) );
  FindClose(v4);
  v6 = (void *)sub_1800323F0(Buffer, (__int64)v7);
  if ( v6 == (void *)-1LL )
    return false;
  do
  {
    if ( strcmp(v8, asc_18049E6DC) != 0 && strcmp(v8, asc_18049E6E0) != 0 )
      (*(void (__fastcall **)(const char *, _BYTE *, _QWORD))(a2 + 16))(a1, v7, *(_QWORD *)(a2 + 24));
  }
  while ( sub_1800325B0(v6, (__int64)v7) );
  FindClose(v6);
  return GetLastError() == 18;
}
