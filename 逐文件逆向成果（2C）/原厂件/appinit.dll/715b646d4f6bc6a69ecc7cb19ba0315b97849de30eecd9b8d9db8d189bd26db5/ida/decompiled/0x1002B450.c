_DWORD *__cdecl sub_1002B450(__int64 *Time, _DWORD *a2)
{
  _DWORD *result; // eax
  __int64 v3; // kr00_8
  _DWORD *v4; // esi
  int v5; // ecx
  int v6; // edi
  _BYTE Src[36]; // [esp+0h] [ebp-48h] BYREF
  int v8[5]; // [esp+24h] [ebp-24h] BYREF
  int v9; // [esp+38h] [ebp-10h]

  if ( *Time > 0x7FFFFFFF || *Time < (__int64)0xFFFFFFFF80000000uLL )
  {
    result = sub_1002AF90(Time, v8);
    if ( result != nullptr )
    {
      v3 = v9;
      if ( v9 > 137 || v9 < 70 )
        v9 = sub_1002B66F(v9 + 1900, (v9 + 1900) >> 31) - 1900;
      Time = (__int64 *)sub_1002B8B8(v8);
      result = sub_1000174A((__time32_t *)&Time, Src);
      if ( result != nullptr )
      {
        v4 = a2;
        sub_100016A8(Src, a2);
        v4[5] = v3;
        if ( (int)v3 >> 31 == HIDWORD(v3) )
        {
          v5 = v4[4] - v8[4];
          if ( v5 == 11 )
            v4[5] = v3 - 1;
          if ( v5 == -11 )
            ++v4[5];
          v6 = v4[5] + 1900;
          if ( v6 % 400 != 0 && (v6 % 4 != 0 || v6 % 100 == 0) && v4[7] == 365 )
            v4[7] = 364;
          return v4;
        }
        else
        {
          *_errno() = 132;
          return nullptr;
        }
      }
    }
  }
  else
  {
    Time = *(__int64 **)Time;
    sub_1000174A((__time32_t *)&Time, Src);
    sub_100016A8(Src, a2);
    return a2;
  }
  return result;
}
