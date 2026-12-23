__int64 __fastcall sub_1801EC4B0(unsigned int a1, _DWORD *a2)
{
  __int64 v2; // rcx

  if ( a1 <= 0x63 && (v2 = qword_18055D830[a1]) != 0 )
    return (unsigned int)sub_1801EC050(v2, a2) != 0 ? 0x382 : 0;
  else
    return 821;
}
