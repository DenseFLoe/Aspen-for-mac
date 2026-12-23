__int64 __fastcall _loctotime64_t(int a1, int a2, int a3, unsigned int a4, unsigned int a5, unsigned int a6, int a7)
{
  int v7; // ebx
  __int64 v8; // r13
  int v10; // r9d
  int v11; // r14d
  __int64 v12; // rsi
  int v14; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+34h] [rbp-44h] BYREF
  int v16; // [rsp+38h] [rbp-40h] BYREF
  _DWORD v17[10]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a1 - 1900;
  v8 = (int)a4;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( (unsigned int)(a1 - 1970) > 0x406
    || (unsigned int)(a2 - 1) > 0xB
    || a4 > 0x17
    || a5 > 0x3B
    || a6 > 0x3B
    || a3 < 1
    || (v10 = dword_1804D7C18[a2 - 1], dword_1804D7C18[a2] - v10 < a3)
    && ((v7 % 4 != 0 || v7 == 100 * (v7 / 100)) && a1 != 400 * (a1 / 400) || a2 != 2 || a3 > 29) )
  {
    *errno() = 22;
    return -1;
  }
  else
  {
    v11 = v10 + a3;
    if ( (v7 % 4 == 0 && v7 != 100 * (v7 / 100) || a1 == 400 * (a1 / 400)) && a2 > 2 )
      ++v11;
    _tzset();
    if ( (unsigned int)sub_18038BAEC(&v14) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    if ( (unsigned int)sub_18038BB1C(&v15) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    if ( (unsigned int)sub_18038BB4C(&v16) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    v17[7] = v11;
    v17[5] = v7;
    v17[2] = v8;
    v17[1] = a5;
    v17[0] = a6;
    v12 = (int)a6
        + v16
        + 60
        * ((int)a5 + 60 * (v8 + 24 * (v11 + 365 * (v7 - 70LL) + (v7 + 299) / 400 - (v7 - 1) / 100 + (v7 - 1) / 4 - 17)));
    v17[4] = a2 - 1;
    if ( a7 == 1 || a7 == -1 && v14 != 0 && (unsigned int)isindst((__int64)v17) != 0 )
      v12 += v15;
    return v12;
  }
}
