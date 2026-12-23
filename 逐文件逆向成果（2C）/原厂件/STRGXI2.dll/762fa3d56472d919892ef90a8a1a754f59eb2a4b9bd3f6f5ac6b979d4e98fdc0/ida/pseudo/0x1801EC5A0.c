__int64 __fastcall sub_1801EC5A0(int *a1, FILE *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  v2 = *a1;
  if ( (unsigned int)v2 > 0x63 )
    return 821;
  v3 = qword_18055D830[v2];
  if ( v3 == 0 )
    return 821;
  if ( (unsigned int)sub_1801EC280((_QWORD *)qword_18055D830[v2], a2, 0) != 0 )
    return 898;
  return (unsigned int)sub_1801EBE00(v3) != 0 ? 0x382 : 0;
}
