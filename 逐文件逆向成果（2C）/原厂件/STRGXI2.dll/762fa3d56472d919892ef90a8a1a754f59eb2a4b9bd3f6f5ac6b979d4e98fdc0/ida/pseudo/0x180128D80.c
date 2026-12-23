__int64 __fastcall sub_180128D80(int *a1)
{
  bool v1; // cc
  int v4; // eax
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx

  v1 = dword_180535474 <= 1000;
  *a1 = -1;
  if ( !v1 )
    return 31;
  if ( (unsigned int)sub_180026E20() == -1 )
    return 59;
  sub_1801290E0();
  sub_180129140(a1);
  v4 = sub_18013B100();
  if ( v4 != 0 )
  {
    v5 = v4 == -9;
    v6 = *a1;
    if ( v5 )
    {
      if ( (unsigned int)v6 > 0x3E7 )
        v7 = 0;
      else
        v7 = qword_180535480[v6];
      sub_180081F10(v7, (__int64)&off_18049F1E0, 69, 2);
      return 69;
    }
    else
    {
      if ( (unsigned int)v6 > 0x3E7 )
        v8 = 0;
      else
        v8 = qword_180535480[v6];
      sub_180081F10(v8, (__int64)&off_18049F1E0, 40, 2);
      return 0xFFFFFFFFLL;
    }
  }
  else if ( (int)sub_180120880() >= 0 )
  {
    dword_1804AF9B0 = 1;
    return 0;
  }
  else
  {
    v9 = *a1;
    if ( (unsigned int)v9 > 0x3E7 )
      v10 = 0;
    else
      v10 = qword_180535480[v9];
    sub_180081F10(v10, (__int64)&off_18049F1E0, 35, 2);
    return 0xFFFFFFFFLL;
  }
}
