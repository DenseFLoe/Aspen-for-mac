__int64 __fastcall sub_1803357C0(__int64 a1, const char *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-68h]
  __int64 i; // [rsp+28h] [rbp-60h]

  v3 = 0;
  for ( i = *(_QWORD *)(a1 + 40); i != *(_QWORD *)(a1 + 48); i += 8 )
  {
    if ( stricmp((const char *)(*(_QWORD *)i + 8LL), a2) == 0 )
      return 1;
  }
  return v3;
}
