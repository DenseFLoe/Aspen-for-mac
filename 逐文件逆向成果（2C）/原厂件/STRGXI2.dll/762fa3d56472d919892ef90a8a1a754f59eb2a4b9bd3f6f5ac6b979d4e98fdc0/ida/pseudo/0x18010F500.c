__int64 __fastcall sub_18010F500(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  __int64 v8; // rcx

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v6 = sub_1800AA550(a1);
    sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, aConversionTime, a3);
    return 3;
  }
  else
  {
    v8 = atoi_0(a3);
    *(_QWORD *)(a2 + 4728) = v8;
    return 0;
  }
}
