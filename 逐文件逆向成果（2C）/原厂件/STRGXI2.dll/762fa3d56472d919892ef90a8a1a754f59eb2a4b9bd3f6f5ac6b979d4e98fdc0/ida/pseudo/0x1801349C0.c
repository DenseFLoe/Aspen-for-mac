__int64 __fastcall sub_1801349C0(__int64 a1, __int64 a2, unsigned int a3, int *a4)
{
  FILE *v7; // rcx
  int v8; // eax
  unsigned int v10; // eax
  unsigned int v11; // edi
  int v12; // eax

  if ( a1 == 0 )
    return 3501;
  v7 = *(FILE **)a1;
  if ( v7 == nullptr || a2 == 0 || a4 == nullptr || a3 < 0x28 || a3 - 40 < *(_DWORD *)(a1 + 56) )
    return 3501;
  v8 = fileno(v7);
  if ( lseek(v8, *a4, 0) < 0 )
    return 3504;
  if ( *(_DWORD *)(a2 + 28) == -1 )
    v10 = sub_180135420(*(FILE **)a1, 8, *(_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 56));
  else
    v10 = sub_180135CF0(a1, a2, a2 + 40);
  v11 = v10;
  v12 = fileno(*(FILE **)a1);
  *a4 = tell(v12);
  return v11;
}
