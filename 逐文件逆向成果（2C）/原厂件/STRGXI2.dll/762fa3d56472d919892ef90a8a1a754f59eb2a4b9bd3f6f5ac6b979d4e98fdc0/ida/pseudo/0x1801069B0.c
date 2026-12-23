__int64 __fastcall sub_1801069B0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  const char *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = nullptr;
  if ( a2 == nullptr )
    return 11;
  v4 = *a2;
  if ( *a2 == 0 || (unsigned int)sub_1800D09D0(a1, 0, *(_QWORD *)(v4 + 1064)) != 0 )
    return 11;
  do
  {
    if ( (unsigned int)sub_1800D0BF0(a1, 0, *(_QWORD *)(v4 + 1064), &v5) == 0 )
    {
      printf("[%s %s]\n", v5, v5 + 72);
      sub_180106A70(a1, v5);
    }
  }
  while ( (unsigned int)sub_1800D0A10(a1, 0, *(_QWORD *)(v4 + 1064)) == 0 );
  return 0;
}
