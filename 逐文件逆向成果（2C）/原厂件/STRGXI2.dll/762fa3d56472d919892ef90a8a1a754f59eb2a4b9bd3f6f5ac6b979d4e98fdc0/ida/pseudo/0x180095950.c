__int64 __fastcall sub_180095950(int *a1, FILE *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  v2 = *a1;
  if ( (unsigned int)v2 > 0x63 )
    return 821;
  v3 = qword_180526520[v2];
  if ( v3 == 0 )
    return 821;
  if ( (unsigned int)sub_180082690((_QWORD *)qword_180526520[v2], a2, 0) != 0 )
    return 898;
  return (unsigned int)sub_180082210(v3) != 0 ? 0x382 : 0;
}
