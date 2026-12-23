__int64 __fastcall sub_1801F8C90(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  const char *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = nullptr;
  if ( a2 == nullptr )
    return 11;
  v4 = *a2;
  if ( *a2 == 0 || (unsigned int)sub_1801B0800(a1, 0, *(_QWORD *)(v4 + 1064)) != 0 )
    return 11;
  do
  {
    if ( (unsigned int)sub_1801B0A20(a1, 0, *(_QWORD *)(v4 + 1064), &v5) == 0 )
    {
      printf("[%s %s]\n", v5, v5 + 77);
      sub_1801F8D50(a1, v5);
    }
  }
  while ( (unsigned int)sub_1801B0840(a1, 0, *(_QWORD *)(v4 + 1064)) == 0 );
  return 0;
}
