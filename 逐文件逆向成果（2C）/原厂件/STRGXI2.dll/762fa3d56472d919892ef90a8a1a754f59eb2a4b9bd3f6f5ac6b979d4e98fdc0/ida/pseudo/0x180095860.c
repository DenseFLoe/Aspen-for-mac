__int64 __fastcall sub_180095860(unsigned int a1, _DWORD *a2)
{
  __int64 v2; // rcx

  if ( a1 <= 0x63 && (v2 = qword_180526520[a1]) != 0 )
    return (unsigned int)sub_180082460(v2, a2) != 0 ? 0x382 : 0;
  else
    return 821;
}
