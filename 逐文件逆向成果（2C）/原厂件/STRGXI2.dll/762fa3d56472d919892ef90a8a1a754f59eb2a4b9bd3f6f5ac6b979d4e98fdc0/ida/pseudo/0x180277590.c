__int64 __fastcall sub_180277590(_DWORD *a1, _BYTE *a2, _BYTE *a3, _DWORD *a4)
{
  __int64 result; // rax
  struct tm *v5; // rax
  unsigned int v6; // [rsp+20h] [rbp-48h]
  unsigned int v7; // [rsp+20h] [rbp-48h]
  __time64_t v8; // [rsp+28h] [rbp-40h] BYREF
  _DWORD v9[14]; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 1;
  *a3 = 1;
  *a4 = 0;
  result = sub_180277320((__int64)a1, a1 + 12, dword_180474CE8);
  if ( (_DWORD)result != 0 )
  {
    v8 = sub_180260870(nullptr);
    v5 = sub_180260830(&v8);
    sub_1802774A0((__int64)a1, v9, v5);
    if ( (int)sub_180277320((__int64)a1, a1 + 12, v9) <= 0 )
    {
      v6 = (unsigned int)sub_180278C70(a1, v9, a1 + 12) / 0x3C;
      if ( v6 >= a1[8] )
      {
        *a2 = 1;
        v7 = v6 - a1[8];
        result = (unsigned int)a1[9];
        if ( v7 < (unsigned int)result )
        {
          *a3 = 0;
          result = a1[9] - v7;
          *a4 = result;
        }
      }
      else
      {
        *a2 = 0;
        *a3 = 0;
        result = a1[8] - v6;
        *a4 = result;
      }
    }
    else
    {
      *a2 = 0;
      *a3 = 0;
      *a4 = a1[8];
      return (__int64)a4;
    }
  }
  return result;
}
