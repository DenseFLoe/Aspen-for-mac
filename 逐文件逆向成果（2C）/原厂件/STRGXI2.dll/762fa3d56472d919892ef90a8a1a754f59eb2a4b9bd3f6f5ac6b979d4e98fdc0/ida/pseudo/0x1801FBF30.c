__int64 __fastcall sub_1801FBF30(__int64 a1)
{
  bool v2; // zf
  int *v3; // rax

  if ( a1 == 0 || *(_QWORD *)a1 == 0 || *(_QWORD *)(a1 + 24) == 0 )
    return 3501;
  v2 = (unsigned int)sub_18018A060() == 2;
  v3 = *(int **)(a1 + 24);
  if ( !v2 )
    return sub_1801FBEB0(*(_QWORD *)a1, *v3, *(_DWORD *)(a1 + 12), *(unsigned int **)(a1 + 24));
  if ( v3 != nullptr )
    *v3 = 0x7FFFFFFF;
  return 0;
}
