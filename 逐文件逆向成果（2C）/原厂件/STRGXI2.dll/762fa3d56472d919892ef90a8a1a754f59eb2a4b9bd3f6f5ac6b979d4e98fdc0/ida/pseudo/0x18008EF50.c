__int64 __fastcall sub_18008EF50(int *a1, __int64 a2)
{
  __int64 v5; // rax
  __int64 v6; // rdi

  if ( a1 == nullptr )
    return 11;
  v5 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v6 = v5;
  if ( v5 == 0 )
    return 9;
  if ( a2 != 0 && a1[264] != 0 )
  {
    if ( (unsigned int)sub_1800D0D80(v5, 0, *((_QWORD *)a1 + 133)) != 0 )
    {
      sub_180081F10(v6, (__int64)&off_1804ABC30, 11, 2);
      return 11;
    }
    else
    {
      --a1[268];
      return 0;
    }
  }
  else
  {
    sub_180081F10(v5, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
