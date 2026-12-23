__int64 __fastcall sub_1801F8D50(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  const char *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 104);
  v6 = nullptr;
  if ( (unsigned int)sub_1801B0800(a1, 0, v2) != 0 )
    return 11;
  do
  {
    if ( (unsigned int)sub_1801B0A20(a1, 0, *(_QWORD *)(a2 + 104), &v6) == 0 )
      printf("%s = %s\n", v6, v6 + 61);
  }
  while ( (unsigned int)sub_1801B0840(a1, 0, *(_QWORD *)(a2 + 104)) == 0 );
  return 0;
}
