__int64 __fastcall sub_180199530(unsigned int a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD v4[12]; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v5[7]; // [rsp+80h] [rbp-48h] BYREF

  if ( a1 > 3 )
    return 3518;
  v5[0] = a1;
  memset(&v5[2], 0, 40);
  v5[1] = 1;
  memset(v4, 0, sizeof(v4));
  v4[6] = 0;
  LODWORD(v4[1]) = 1001;
  LODWORD(v4[11]) = 1;
  v4[0] = v5;
  result = sub_1801E90B0(v4);
  if ( (_DWORD)result == 0 )
  {
    if ( v4[3] != 0 && *(_DWORD *)(v4[3] + 636LL) == 1 )
    {
      return 3529;
    }
    else if ( v4[3] != 0 )
    {
      if ( v4[4] != 0 && (*(_BYTE *)v4[4] & 0x20) != 0 )
      {
        *(_QWORD *)(v4[3] + 624LL) = a2;
        return 0;
      }
      else
      {
        return 3526;
      }
    }
    else
    {
      return 3525;
    }
  }
  return result;
}
