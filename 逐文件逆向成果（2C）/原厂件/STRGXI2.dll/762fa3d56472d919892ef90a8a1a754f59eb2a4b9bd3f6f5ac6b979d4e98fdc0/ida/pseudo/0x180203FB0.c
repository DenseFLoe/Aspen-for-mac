__int64 __fastcall sub_180203FB0(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rsi
  int v6; // ecx
  BYTE v7; // di
  __int64 v8; // rax
  BYTE v9; // [rsp+40h] [rbp+8h]

  result = 0;
  if ( a1 == 0 )
    return 4294967294LL;
  if ( a2 != 0 )
  {
    v4 = 0;
    v5 = a2;
    if ( a2 > 0 )
    {
      v6 = dword_1804E4BCC;
      v7 = v9;
      while ( 1 )
      {
        if ( (_DWORD)result != 0 )
          return result;
        if ( v6 < 1024 )
          goto LABEL_12;
        if ( (unsigned int)sub_180203DC0(byte_18055FB50, 1024) == 0
          || (unsigned int)sub_180203AD0((__int64)byte_18055FB50, 1024) == 0 )
        {
          break;
        }
        v6 = dword_1804E4BCC;
        result = 4294967294LL;
LABEL_13:
        *(_BYTE *)(v4 + a1) = v7;
        if ( ++v4 >= v5 )
          return result;
      }
      v6 = 0;
LABEL_12:
      v8 = v6++;
      v7 = byte_18055FB50[v8];
      result = 0;
      dword_1804E4BCC = v6;
      goto LABEL_13;
    }
  }
  return result;
}
