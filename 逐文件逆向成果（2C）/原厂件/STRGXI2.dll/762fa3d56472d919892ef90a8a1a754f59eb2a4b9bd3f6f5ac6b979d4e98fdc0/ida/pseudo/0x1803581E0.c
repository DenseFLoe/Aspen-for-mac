// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_951(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  void *Block; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_QWORD *)sub_18035BB9C(a2, &Block);
  *(_QWORD *)(a1 + 16) = *v3;
  *v3 = 0;
  free(Block);
}
