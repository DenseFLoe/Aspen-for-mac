void __cdecl cvtdate(
        enum _anonymous_namespace_::transition_type a1,
        enum A0x7639d0b4::date_type a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  bool is_leap; // al
  int v12; // esi
  int v13; // esi
  int v14; // edx
  int v15; // esi
  int v16; // eax
  int v17; // esi
  int v18; // ecx
  bool v19; // sf
  int v20; // eax
  int v21; // eax
  int DaylightSavingsBias; // [esp+Ch] [ebp-8h] BYREF
  bool v23; // [esp+13h] [ebp-1h]

  DaylightSavingsBias = 0;
  is_leap = __crt_time_is_leap_year<int>(a3);
  v23 = is_leap;
  if ( a2 == 1 )
  {
    if ( is_leap )
      v12 = dword_103C38B0[a4];
    else
      v12 = dword_103C387C[a4];
    v13 = v12 + 1;
    v14 = (365 * a3 - 25546 + v13 + __crt_time_elapsed_leap_years<int>(a3)) % 7;
    v15 = a6 + 7 * a5 - v14 + v13;
    if ( v14 <= a6 )
      v15 -= 7;
    if ( v23 )
      v16 = _lpdays[a4];
    else
      v16 = _days[a4];
    if ( a5 == 5 && v15 > v16 )
      v15 -= 7;
  }
  else
  {
    if ( is_leap )
      v17 = dword_103C38B0[a4];
    else
      v17 = dword_103C387C[a4];
    v15 = a7 + v17;
  }
  v18 = 1000 * (a10 + 60 * (a9 + 60 * a8));
  if ( a1 == 0 )
  {
    dword_1040CD64 = v15;
    dword_1040CD68 = v18 + a11;
    dststart = a3;
    return;
  }
  dword_1040CD74 = v18 + a11;
  dword_1040CD70 = v15;
  if ( _get_dstbias(&DaylightSavingsBias) != 0 )
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  v19 = 1000 * DaylightSavingsBias + dword_1040CD74 < 0;
  v20 = 1000 * DaylightSavingsBias + dword_1040CD74;
  dword_1040CD74 = v20;
  if ( v19 )
  {
    v21 = v20 + 86400000;
    --dword_1040CD70;
LABEL_24:
    dword_1040CD74 = v21;
    goto LABEL_25;
  }
  if ( v20 >= 86400000 )
  {
    v21 = v20 - 86400000;
    ++dword_1040CD70;
    goto LABEL_24;
  }
LABEL_25:
  dstend = a3;
}
