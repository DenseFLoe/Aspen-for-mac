__int64 __fastcall sub_1801EC4F0(unsigned int a1, int a2, _DWORD *a3)
{
  __int64 v3; // rcx

  if ( a1 <= 0x63 && (v3 = qword_18055D830[a1]) != 0 )
    return (unsigned int)sub_1801EC070(v3, a2, a3) != 0 ? 0x382 : 0;
  else
    return 821;
}
