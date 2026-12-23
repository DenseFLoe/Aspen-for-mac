__int64 __fastcall sub_1801909D0(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 result; // rax
  int *i; // rax
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-48h] BYREF
  int v10; // [rsp+58h] [rbp-28h] BYREF
  __int16 v11; // [rsp+5Ch] [rbp-24h]
  int v12; // [rsp+60h] [rbp-20h] BYREF
  __int16 v13; // [rsp+64h] [rbp-1Ch]
  int v14; // [rsp+68h] [rbp-18h] BYREF

  v4 = 0;
  v9[0] = a1;
  v9[1] = a2;
  v9[2] = a3;
  v9[3] = a4;
  v8 = 0;
  result = sub_1801BBB30(v9, 32, &v14, 4);
  if ( (_DWORD)result == 0 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v8 = 0x600000006LL;
    result = sub_1801BC8C0(a1, aT_10, &v10, (char *)&v8 + 4, &v12, &v8);
    if ( (_DWORD)result == 0 )
    {
      if ( (unsigned int)(HIDWORD(v8) - 2) > 4 || (unsigned int)(v8 - 2) > 4 )
      {
        return 865;
      }
      else
      {
        for ( i = &v10; *(_BYTE *)i == 0; i = (int *)((char *)i + 1) )
        {
          if ( ++v4 >= SHIDWORD(v8) )
            return 0;
        }
        if ( HIDWORD(v8) == 4 && v14 == v10 || (_DWORD)v8 == 4 && v14 == v12 )
          return 0;
        return 869;
      }
    }
  }
  return result;
}
