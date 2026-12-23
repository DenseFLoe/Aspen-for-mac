__int64 __fastcall sub_180212710(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  __int64 v8; // rcx

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aActivationExpi_0, a3);
    return 3;
  }
  else
  {
    v8 = atoi(a3);
    *(_QWORD *)(a2 + 6368) = v8;
    return 0;
  }
}
