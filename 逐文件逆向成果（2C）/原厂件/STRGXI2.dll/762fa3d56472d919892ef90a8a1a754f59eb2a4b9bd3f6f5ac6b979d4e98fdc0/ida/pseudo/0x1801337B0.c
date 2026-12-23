__int64 __fastcall sub_1801337B0(__int64 a1)
{
  FILE *v2; // rcx
  __int64 result; // rax

  if ( a1 != 0 )
  {
    v2 = *(FILE **)a1;
    if ( v2 != nullptr )
      sub_18013E010(v2);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 48) = 0;
    *(_QWORD *)(a1 + 56) = 0;
    return 0;
  }
  return result;
}
