__int64 __fastcall sub_1801348E0(__int64 a1, _QWORD *a2, int a3, int *a4)
{
  FILE *v8; // rcx
  int v9; // eax
  int v10; // edx
  unsigned int v12; // ebx
  int v13; // eax

  if ( a1 == 0 )
    return 3501;
  v8 = *(FILE **)a1;
  if ( v8 == nullptr || a2 == nullptr )
    return 3501;
  if ( a3 != 0 )
  {
    v9 = fileno(v8);
    v10 = 0;
  }
  else
  {
    v9 = fileno(v8);
    v10 = *a4;
  }
  if ( lseek(v9, v10, 0) < 0 )
    return 3504;
  v12 = sub_180135680(*(FILE **)a1, a3);
  v13 = fileno(*(FILE **)a1);
  *a4 = tell(v13);
  if ( a3 != 0 )
    *(_QWORD *)(a1 + 36) = *a2;
  return v12;
}
