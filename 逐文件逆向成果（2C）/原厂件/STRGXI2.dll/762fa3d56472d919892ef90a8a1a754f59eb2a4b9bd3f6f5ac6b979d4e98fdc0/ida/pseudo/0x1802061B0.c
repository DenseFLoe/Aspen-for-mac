__int64 __fastcall sub_1802061B0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, unsigned int a6)
{
  unsigned int v9; // r15d
  int v10; // eax
  void *v11; // rdi
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // ebx

  v9 = a1;
  if ( a2 == 0 || a5 == 0 || a6 == 0 )
    return 3501;
  v10 = sub_18020AF00(a1);
  v11 = sub_18019E280((unsigned int)(v10 + 2));
  if ( v11 == nullptr )
    return 3509;
  v13 = sub_18020AF00(v9);
  if ( (unsigned int)sub_18020AF60(v9, v11, v13) != 0
    || (unsigned int)sub_18020AFA0(v11, a2 + 8, 32) != 0
    || a3 != 0 && a4 != 0 && (unsigned int)sub_18020AFA0(v11, a3, a4) != 0 )
  {
    free(v11);
    return 3508;
  }
  else
  {
    v14 = sub_18020AFE0(v11, a5, a6);
    if ( v14 != 0 )
      v14 = 3508;
    v15 = v14;
    free(v11);
    return v15;
  }
}
