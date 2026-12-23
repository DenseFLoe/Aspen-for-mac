// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_1162(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rcx
  _QWORD *v4; // rdx

  lock(14);
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 != 0 )
  {
    v3 = qword_18054FEA0;
    v4 = &unk_18054FE98;
    while ( qword_18054FEA0 != nullptr )
    {
      if ( *(_QWORD *)qword_18054FEA0 == v2 )
      {
        v4[1] = *((_QWORD *)qword_18054FEA0 + 1);
        free(v3);
        break;
      }
      v4 = qword_18054FEA0;
    }
    free(*(void **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0;
  }
  unlock(14);
}
