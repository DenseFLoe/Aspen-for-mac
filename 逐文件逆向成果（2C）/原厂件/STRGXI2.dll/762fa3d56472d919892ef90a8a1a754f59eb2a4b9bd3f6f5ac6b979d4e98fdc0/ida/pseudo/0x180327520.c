__int64 sub_180327520()
{
  _BYTE v1[4]; // [rsp+20h] [rbp-438h] BYREF
  unsigned int v2; // [rsp+24h] [rbp-434h]
  unsigned int v3; // [rsp+28h] [rbp-430h]
  int v4; // [rsp+2Ch] [rbp-42Ch]
  int v5; // [rsp+30h] [rbp-428h]
  __int64 v6; // [rsp+38h] [rbp-420h]
  char String[1024]; // [rsp+40h] [rbp-418h] BYREF

  v2 = 1;
  if ( (unsigned __int8)sub_1802F9730(&dword_1804D6638) == 0 )
  {
    v6 = 0;
    String[0] = 0;
    if ( (unsigned __int8)sub_1803271B0("GreenKey", "WaitStates", String) != 0 )
    {
      v3 = atoi(String);
      if ( v3 < 0x64 )
        dword_1804D6638 = v3;
    }
  }
  if ( dword_1804D663C == -1 )
  {
    v5 = 1;
    v4 = 4;
    for ( dword_1804D663C = 1; dword_1804D663C <= v4; ++dword_1804D663C )
    {
      v2 = sub_180328030(v1);
      if ( v2 == 0 && v1[0] != 0 )
        break;
    }
    if ( dword_1804D663C > v4 )
      dword_1804D663C = -1;
    else
      return 0;
  }
  else
  {
    return 0;
  }
  return v2;
}
