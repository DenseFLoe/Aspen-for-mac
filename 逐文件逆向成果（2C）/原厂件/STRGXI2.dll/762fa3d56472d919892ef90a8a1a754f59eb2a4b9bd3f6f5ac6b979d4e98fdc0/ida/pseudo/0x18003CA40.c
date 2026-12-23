__int64 __fastcall sub_18003CA40(__int64 a1, __int64 a2, __int64 a3, __int64 (__fastcall *a4)(__int64, __int64))
{
  char *v8; // rdi
  int v9; // ebx
  const char *v10; // rdx
  const char *v11; // r8
  int v12; // ebx
  const char *v13; // r8
  int v14; // eax
  const char *v16; // r8
  char v17; // [rsp+20h] [rbp-88h] BYREF
  char v18; // [rsp+21h] [rbp-87h] BYREF
  char String[61]; // [rsp+22h] [rbp-86h] BYREF
  char v20; // [rsp+5Fh] [rbp-49h] BYREF

  v8 = &v17;
  v9 = a4(a2, a3);
  if ( v9 != -1 )
  {
    while ( v9 <= 126 && (isalnum(v9) != 0 || v9 == 35) )
    {
      if ( v8 >= &v20 )
      {
        if ( a1 != 0 )
          v10 = *(const char **)(a1 + 48);
        else
          v10 = aNull_11;
        sub_18003F2A0("Entity name too long under parent <%s>!", v10);
        break;
      }
      *v8++ = v9;
      v9 = a4(a2, a3);
      if ( v9 == -1 )
        break;
    }
  }
  *v8 = 0;
  if ( v9 == 59 )
  {
    if ( v17 == 35 )
    {
      if ( v18 == 120 )
        v12 = strtol(String, nullptr, 16);
      else
        v12 = strtol(&v18, nullptr, 10);
    }
    else
    {
      v12 = sub_180089040(&v17);
      if ( v12 < 0 )
      {
        if ( a1 != 0 )
          v13 = *(const char **)(a1 + 48);
        else
          v13 = aNull_13;
        sub_18003F2A0("Entity name \"%s;\" not supported under parent <%s>!", &v17, v13);
      }
    }
    if ( v12 > 8 )
    {
      if ( (unsigned int)v12 > 0x1F )
        return (unsigned int)v12;
      v14 = -10240;
      if ( !_bittest(&v14, (unsigned __int8)v12) )
        return (unsigned int)v12;
    }
    if ( a1 != 0 )
      v16 = *(const char **)(a1 + 48);
    else
      v16 = aNull_14;
    sub_18003F2A0("Bad control character 0x%02x under parent <%s> not allowed by XML standard!", v12, v16);
  }
  else
  {
    if ( a1 != 0 )
      v11 = *(const char **)(a1 + 48);
    else
      v11 = aNull_12;
    sub_18003F2A0("Character entity \"%s\" not terminated under parent <%s>!", &v17, v11);
  }
  return 0xFFFFFFFFLL;
}
