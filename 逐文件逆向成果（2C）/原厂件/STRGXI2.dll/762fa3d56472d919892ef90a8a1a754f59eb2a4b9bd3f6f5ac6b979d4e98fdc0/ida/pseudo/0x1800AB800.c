__int64 __fastcall sub_1800AB800(unsigned int a1, char *a2, char *a3, unsigned int a4)
{
  __int64 result; // rax
  int v7; // eax
  _QWORD v8[3]; // [rsp+40h] [rbp-868h] BYREF
  __int64 v9; // [rsp+58h] [rbp-850h]
  __int64 v10[4]; // [rsp+60h] [rbp-848h] BYREF
  _BYTE v11[2032]; // [rsp+80h] [rbp-828h] BYREF
  _BYTE v12[24]; // [rsp+870h] [rbp-38h] BYREF

  result = sub_1800ABEA0(a2, a3);
  if ( (_DWORD)result == 0 )
  {
    memset(v11, 0, sizeof(v11));
    memset(v8, 0, sizeof(v8));
    v9 = 0;
    memset(v10, 0, 24);
    v7 = sub_18011F7E0(a1, 0, a4, v12, 16, v11, v8);
    if ( v7 != 0 )
    {
      if ( v7 != 3514 )
      {
        sub_180025630(4u, off_1804A3018[0], 387, (const char *)0x13E);
        return 2;
      }
    }
    else if ( (unsigned int)sub_18004FA30(a1, 0, 5, a4, SHIDWORD(v9), (__int64 *)((char *)v10 + 4)) != 0 )
    {
      sub_180025630(4u, off_1804A3018[0], 400, (const char *)0x13E);
      return 9;
    }
    return 0;
  }
  return result;
}
