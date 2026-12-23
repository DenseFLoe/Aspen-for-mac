__int64 __fastcall sub_1801971A0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rdi
  const char *v7; // rdx
  const char *v8; // rdx
  const char *v9; // rdx
  const char *v10; // rdx
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = (int)a2;
  v11 = 0;
  if ( a3 == 0 )
    return 3501;
  if ( (unsigned int)a1 > 3 )
    return 3518;
  if ( a2 - 1 > 0xA )
    return 3519;
  result = sub_18019A160(a1, a2, &v11, 0);
  if ( (_DWORD)result == 0 )
  {
    v6 = v11;
    if ( v11 != 0 )
    {
      memset((void *)a3, 0, 0x1008u);
      v7 = *(const char **)(v6 + 8 * v4 + 240);
      if ( v7 != nullptr )
        strncpy((char *)(a3 + 4), v7, 0x3FFu);
      if ( *(_DWORD *)(v6 + 4 * v4) != 0 )
      {
        *(_DWORD *)(a3 + 3076) = 1;
        v8 = *(const char **)(v6 + 8 * v4 + 336);
        if ( v8 != nullptr )
          strncpy((char *)(a3 + 3080), v8, 0x3FFu);
      }
      else
      {
        *(_DWORD *)(a3 + 3076) = 0;
      }
      v9 = *(const char **)(v6 + 8 * v4 + 432);
      if ( v9 != nullptr )
        strncpy((char *)(a3 + 1028), v9, 0x3FFu);
      v10 = *(const char **)(v6 + 8 * v4 + 528);
      if ( v10 != nullptr )
        strncpy((char *)(a3 + 2052), v10, 0x3FFu);
      return 0;
    }
    else
    {
      return 3525;
    }
  }
  return result;
}
