__int64 __fastcall sub_180106A70(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  const char *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 96);
  v6 = nullptr;
  if ( (unsigned int)sub_1800D09D0(a1, 0, v2) != 0 )
    return 11;
  do
  {
    if ( (unsigned int)sub_1800D0BF0(a1, 0, *(_QWORD *)(a2 + 96), &v6) == 0 )
      printf("%s = %s\n", v6, v6 + 61);
  }
  while ( (unsigned int)sub_1800D0A10(a1, 0, *(_QWORD *)(a2 + 96)) == 0 );
  return 0;
}
