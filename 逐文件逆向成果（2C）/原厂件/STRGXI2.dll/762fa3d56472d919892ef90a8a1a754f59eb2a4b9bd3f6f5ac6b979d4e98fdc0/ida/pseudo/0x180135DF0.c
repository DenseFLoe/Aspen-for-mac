__int64 __fastcall sub_180135DF0(__int64 a1, int a2, __int64 a3, const void *a4, unsigned int a5)
{
  FILE *v8; // rcx
  unsigned int v10; // ebx
  int v12; // ebx
  int v13; // eax

  if ( a1 == 0 )
    return 3501;
  v8 = *(FILE **)a1;
  if ( v8 == nullptr || a2 < 0 )
    return 3501;
  v10 = *(_DWORD *)(a1 + 56);
  if ( a4 == nullptr )
    a5 = 0;
  if ( a5 < v10 )
    return 3501;
  if ( a2 >= *(_DWORD *)(a1 + 12) )
    return 3608;
  v12 = *(_DWORD *)(a1 + 16) + a2 * (v10 + 40);
  v13 = fileno(v8);
  if ( lseek(v13, v12, 0) >= 0 )
    return sub_180135CF0(a1, a3, a4);
  else
    return 3504;
}
