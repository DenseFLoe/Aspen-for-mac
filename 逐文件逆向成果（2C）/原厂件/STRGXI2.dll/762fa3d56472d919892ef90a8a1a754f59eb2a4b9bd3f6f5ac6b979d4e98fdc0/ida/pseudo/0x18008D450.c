__int64 __fastcall sub_18008D450(unsigned int *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  int ArgList; // [rsp+20h] [rbp-18h]
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0;
  if ( (unsigned int)v2 > 0x63 )
    return 821;
  v3 = sub_1800959D0(v2);
  sub_180095E70(&v6);
  if ( v6 <= 100 )
  {
    sub_180095AF0(a1);
    return 0;
  }
  else
  {
    ArgList = 100;
    sub_180081F10(v3, (__int64)&off_1804AAC00, 811, 2, ArgList, aLibraryHandles);
    return 811;
  }
}
