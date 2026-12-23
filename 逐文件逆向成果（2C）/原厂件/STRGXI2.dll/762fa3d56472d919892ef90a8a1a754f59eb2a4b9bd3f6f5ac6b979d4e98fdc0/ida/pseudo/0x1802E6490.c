__int64 __fastcall sub_1802E6490(__int64 a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-58h]
  char *v3; // [rsp+28h] [rbp-50h]
  char *String1; // [rsp+30h] [rbp-48h]
  char *v5; // [rsp+38h] [rbp-40h]

  v2 = 0;
  if ( a1 != 0 && *(_QWORD *)(a1 + 16) != 0 )
  {
    try
    {
      if ( *(_QWORD *)(a1 + 24) < 0x10u )
        String1 = (char *)a1;
      else
        String1 = *(char **)a1;
      if ( stricmp(String1, "no-net") == 0
        || (*(_QWORD *)(a1 + 24) < 0x10u ? (v5 = (char *)a1) : (v5 = *(char **)a1),
            stricmp(v5, "no_net") == 0
         || (*(_QWORD *)(a1 + 24) < 0x10u ? (v3 = (char *)a1) : (v3 = *(char **)a1), stricmp(v3, "nonet") == 0)) )
      {
        v2 = 1;
      }
    }
    catch ( ... )
    {
      return v2;
    }
  }
  return v2;
}
