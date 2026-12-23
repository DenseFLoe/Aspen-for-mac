__int64 __fastcall sub_1800958E0(unsigned int a1, char *a2, int a3)
{
  __int64 v3; // rbx

  if ( a1 > 0x63 )
    return 821;
  v3 = qword_180526520[a1];
  if ( v3 == 0 )
    return 821;
  if ( (unsigned int)sub_1800824D0(qword_180526520[a1], 0, a2, a3) != 0 )
    return 898;
  return (unsigned int)sub_180082280(v3, 1) != 0 ? 0x382 : 0;
}
