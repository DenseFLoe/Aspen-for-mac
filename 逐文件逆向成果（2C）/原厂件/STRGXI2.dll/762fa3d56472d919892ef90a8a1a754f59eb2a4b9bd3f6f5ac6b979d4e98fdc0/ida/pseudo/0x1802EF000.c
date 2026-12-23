_BOOL8 __fastcall sub_1802EF000(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a1 + 8) == 0 )
    sub_1802EDA90(a1);
  if ( *(_BYTE *)(a2 + 8) == 0 )
    sub_1802EDA90(a2);
  return *(_QWORD *)a1 == 0 && *(_QWORD *)a2 == 0 || *(_QWORD *)a1 != 0 && *(_QWORD *)a2 != 0;
}
