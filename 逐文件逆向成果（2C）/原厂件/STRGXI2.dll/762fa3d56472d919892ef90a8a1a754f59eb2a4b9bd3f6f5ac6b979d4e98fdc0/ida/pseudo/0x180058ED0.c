__int64 __fastcall sub_180058ED0(__int64 a1)
{
  __int64 result; // rax
  char *v3; // rax
  char *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // [rsp+60h] [rbp-1728h]
  int v8[37]; // [rsp+70h] [rbp-1718h] BYREF
  char v9[513]; // [rsp+104h] [rbp-1684h] BYREF
  char v10[4099]; // [rsp+305h] [rbp-1483h] BYREF
  int v11; // [rsp+1308h] [rbp-480h]
  char v12[208]; // [rsp+1500h] [rbp-288h] BYREF
  char Str1[208]; // [rsp+15D0h] [rbp-1B8h] BYREF
  char Buffer[208]; // [rsp+16A0h] [rbp-E8h] BYREF

  result = sub_1800A4930(a1, v8);
  if ( (_DWORD)result == 0 )
  {
    result = sub_18005D060((int)v8, 0, 0, 0, 0, -1, -1, 0, 0, 0, nullptr);
    if ( (_DWORD)result == 0 )
    {
      sprintf(Buffer, "%s", v9);
      sprintf(v12, "%s", v10);
      sub_18001CE70(v11, (__int64)Buffer, Str1, 200);
      if ( (unsigned int)sub_180064440(Str1) == 1 )
      {
        sub_180062B30(v7, 0);
        v3 = (char *)sub_180025470(0x100u);
        v4 = v3;
        if ( v3 != nullptr )
        {
          memset(v3, 0, 0x100u);
          sprintf(v4, "%s", v9);
          sprintf(v4 + 64, "%s", v10);
          sprintf(v4 + 96, "%s", (const char *)(a1 + 2142));
          *((_DWORD *)v4 + 58) = 3600 * *(_DWORD *)(a1 + 3684);
          v5 = v11;
          *((_QWORD *)v4 + 10) = 0;
          *((_QWORD *)v4 + 11) = 0;
          *((_QWORD *)v4 + 30) = 0;
          *((_DWORD *)v4 + 19) = v5;
          *((_QWORD *)v4 + 31) = 0;
          v6 = sub_180059420(v4);
          if ( v6 != 0 )
          {
            sub_18005D480(v7);
            free(v4);
          }
          return v6;
        }
        else
        {
          sub_18005D480(v7);
          return 10007;
        }
      }
      else
      {
        return 0xFFFFFFFFLL;
      }
    }
  }
  return result;
}
