__int64 __fastcall sub_18021C820(unsigned int a1, char *a2, int a3)
{
  __int64 v3; // rbx

  *a2 = 0;
  if ( a1 > 0x3E7 )
    return 33;
  v3 = qword_180561090[a1];
  if ( v3 == 0 )
    return 33;
  if ( (unsigned int)sub_1801EC0C0(qword_180561090[a1], 0, a2, a3) != 0 )
    return 34;
  return (unsigned int)sub_1801EBE70(v3, 1) != 0 ? 0x22 : 0;
}
