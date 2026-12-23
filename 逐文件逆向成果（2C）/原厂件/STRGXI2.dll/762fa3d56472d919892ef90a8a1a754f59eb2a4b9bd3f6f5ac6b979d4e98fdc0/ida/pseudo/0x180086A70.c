__int16 __fastcall sub_180086A70(__int64 a1, __int16 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  _BYTE *v8; // r12
  __int64 v9; // rax
  _WORD *v10; // rbx
  __int16 result; // ax
  size_t Size; // [rsp+28h] [rbp-60h]
  size_t v13; // [rsp+38h] [rbp-50h]
  int Src; // [rsp+50h] [rbp-38h] BYREF
  _DWORD v15[3]; // [rsp+54h] [rbp-34h] BYREF

  v8 = (_BYTE *)sub_1800FED70(a1);
  if ( a1 == 0 )
    return 2;
  v9 = sub_1800FED70(a1);
  v10 = (_WORD *)v9;
  if ( *(_WORD *)(v9 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v9 + 42) & 4) == 0 )
  {
    *(_WORD *)(v9 + 30) = 2873;
    return 57;
  }
  if ( (*v8 & 2) != 0 )
  {
    if ( a4 != 0 && a4 <= 0x100u )
    {
      HIWORD(Src) = a2;
      LOWORD(Src) = a4 - 1;
      LODWORD(v13) = 0;
      LODWORD(Size) = 4;
      return sub_180085060((__int64)v8, 13107732, a3, 0, &Src, Size, nullptr, v13, v15);
    }
    return 16;
  }
  if ( (*v8 & 1) != 0 )
  {
    if ( a4 == 0 || a4 > 0x100u )
      return 16;
    HIWORD(Src) = a2;
    LOWORD(Src) = 0;
    LODWORD(v13) = 0;
    if ( a4 == 1 )
    {
      return sub_180085B10((__int64)v8, 29, a3, 0, (__int64)&Src, 4, (__int64)&Src, v13, (__int64)v15);
    }
    else
    {
      LOBYTE(Src) = a4 - 1;
      return sub_180085B10((__int64)v8, 36, a3, 0, (__int64)&Src, 4, (__int64)&Src, v13, (__int64)v15);
    }
  }
  else
  {
    while ( 1 )
    {
      --a4;
      v10[36] = 12;
      v10[38] = a3;
      v10[41] = a2;
      result = sub_1800FEC20(v10 + 12);
      if ( result == 259 )
        return 274;
      result = (unsigned __int8)result;
      if ( (_BYTE)result != 0 )
        break;
      if ( a4 == 0 )
        return result;
    }
    if ( (unsigned __int8)result == 12 || (unsigned __int8)result == 9 )
      return 3;
  }
  return result;
}
