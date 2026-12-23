__int64 __fastcall sub_18034D6E4(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v4; // rax
  void *Block; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
  *(_QWORD *)(a1 + 16) = 0;
  v4 = (_QWORD *)sub_18035BB9C(a2, &Block);
  *(_QWORD *)(a1 + 16) = *v4;
  *v4 = 0;
  free(Block);
  return a1;
}
