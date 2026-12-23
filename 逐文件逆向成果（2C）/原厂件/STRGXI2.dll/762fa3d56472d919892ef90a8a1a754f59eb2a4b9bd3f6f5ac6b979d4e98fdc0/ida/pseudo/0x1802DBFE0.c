_BOOL8 __fastcall sub_1802DBFE0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  char *String2; // [rsp+28h] [rbp-30h]

  if ( *(_QWORD *)(a3 + 24) < 0x10u )
    String2 = (char *)a3;
  else
    String2 = *(char **)a3;
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
    v3 = stricmp((const char *)a2, String2);
  else
    v3 = stricmp(*(const char **)a2, String2);
  return v3 < 0;
}
