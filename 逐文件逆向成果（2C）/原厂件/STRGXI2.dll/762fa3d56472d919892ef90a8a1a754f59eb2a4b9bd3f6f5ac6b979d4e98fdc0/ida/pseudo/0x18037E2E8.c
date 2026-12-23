__int64 __fastcall cvtdate(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  int v12; // r11d
  __int64 v13; // rbp
  int v14; // r10d
  int v15; // r10d
  int v16; // r8d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  int v20; // r10d
  __int64 result; // rax
  bool v22; // sf
  int v23; // ecx
  int v24; // ecx
  int v25; // [rsp+50h] [rbp+8h] BYREF

  v25 = 0;
  if ( a2 == 1 )
  {
    v12 = a3 % 4;
    if ( (a3 % 4 != 0 || a3 == 100 * (a3 / 100)) && a3 + 1900 != 400 * ((a3 + 1900) / 400) )
    {
      v13 = a4;
      v14 = *((_DWORD *)&off_1804D7C10 + a4 + 1);
    }
    else
    {
      v13 = a4;
      v14 = dword_1804D7C4C[a4];
    }
    v15 = v14 + 1;
    v16 = (365 * a3 - 25563 + (a3 + 299) / 400 - (a3 - 1) / 100 + v15 + (a3 - 1) / 4) % 7;
    v17 = 7 * a5 - v16;
    if ( v16 <= a6 )
      v17 -= 7;
    v18 = a6 + v17 + v15;
    if ( a5 == 5 )
    {
      if ( (v12 != 0 || a3 == 100 * (a3 / 100)) && a3 + 1900 != 400 * ((a3 + 1900) / 400) )
        v19 = dword_1804D7C18[v13];
      else
        v19 = dword_1804D7C50[v13];
      if ( v18 > v19 )
        v18 -= 7;
    }
  }
  else
  {
    if ( (a3 % 4 != 0 || a3 == 100 * (a3 / 100)) && a3 + 1900 != 400 * ((a3 + 1900) / 400) )
      v20 = *((_DWORD *)&off_1804D7C10 + a4 + 1);
    else
      v20 = dword_1804D7C4C[a4];
    v18 = a7 + v20;
  }
  result = (unsigned int)(a11 + 1000 * (a10 + 60 * (a9 + 60 * a8)));
  if ( a1 == 1 )
  {
    dword_1804D6F94 = v18;
    dword_1804D6F98 = a11 + 1000 * (a10 + 60 * (a9 + 60 * a8));
    dword_1804D6F90 = a3;
    return result;
  }
  dword_1804D6FA4 = v18;
  dword_1804D6FA8 = a11 + 1000 * (a10 + 60 * (a9 + 60 * a8));
  if ( (unsigned int)sub_18038BB1C(&v25) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  v22 = 1000 * v25 + dword_1804D6FA8 < 0;
  v23 = 1000 * v25 + dword_1804D6FA8;
  result = 86400000;
  dword_1804D6FA8 = v23;
  if ( v22 )
  {
    v24 = v23 + 86400000;
    --dword_1804D6FA4;
LABEL_30:
    dword_1804D6FA8 = v24;
    goto LABEL_31;
  }
  if ( v23 >= 86400000 )
  {
    v24 = v23 - 86400000;
    ++dword_1804D6FA4;
    goto LABEL_30;
  }
LABEL_31:
  dword_1804D6FA0 = a3;
  return result;
}
