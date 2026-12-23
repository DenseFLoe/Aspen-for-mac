__int64 __fastcall sub_1801ECF70(int *a1, int a2)
{
  __int64 v2; // r8

  v2 = *a1;
  if ( (unsigned int)v2 > 0x63 || qword_18055D830[v2] == 0 )
    return 821;
  *(_DWORD *)(qword_18055D830[v2] + 144LL) = a2;
  return 0;
}
