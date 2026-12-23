__int64 __fastcall sub_18003E980(char a1, __int64 a2)
{
  if ( *(_QWORD *)a2 < *(_QWORD *)(a2 + 8) )
    **(_BYTE **)a2 = a1;
  ++*(_QWORD *)a2;
  return 0;
}
