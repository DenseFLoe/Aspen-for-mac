// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_1110(__int64 a1, __int64 a2)
{
  void **v3; // rax
  void *Block; // [rsp+30h] [rbp+8h] BYREF

  v3 = std::_Locinfo::_W_Gettnames(a2, &Block);
  *(_QWORD *)(a1 + 16) = *v3;
  *v3 = nullptr;
  free(Block);
}
