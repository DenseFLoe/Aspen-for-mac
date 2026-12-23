__int64 __fastcall sub_18021C780(unsigned int a1, _DWORD *a2)
{
  __int64 v2; // rcx

  *a2 = 0;
  if ( a1 <= 0x3E7 && (v2 = qword_180561090[a1]) != 0 )
    return (unsigned int)sub_1801EC050(v2, a2) != 0 ? 0x22 : 0;
  else
    return 33;
}
