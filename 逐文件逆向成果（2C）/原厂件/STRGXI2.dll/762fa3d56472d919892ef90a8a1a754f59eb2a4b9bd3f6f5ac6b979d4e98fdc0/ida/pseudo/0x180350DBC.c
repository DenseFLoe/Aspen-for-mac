// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180350DBC(_QWORD *a1, __int64 *a2)
{
  char v4; // si
  _QWORD *v5; // rbx
  __int64 v6; // rax
  const char *v7; // rdx
  std::_Locinfo *v8; // rax
  _QWORD *v9; // rax
  _BYTE v11[104]; // [rsp+28h] [rbp-70h] BYREF
  void *Block; // [rsp+A0h] [rbp+8h] BYREF

  v4 = 0;
  LODWORD(Block) = 0;
  if ( a1 != nullptr && *a1 == 0 )
  {
    v5 = operator new(0x18u);
    Block = v5;
    if ( v5 != nullptr )
    {
      v6 = *a2;
      if ( *a2 != 0 )
      {
        v7 = *(const char **)(v6 + 40);
        if ( v7 == nullptr )
          v7 = (const char *)(v6 + 48);
      }
      else
      {
        v7 = &Default;
      }
      v8 = std::_Locinfo::_Locinfo((std::_Locinfo *)v11, v7);
      v4 = 1;
      *((_DWORD *)v5 + 2) = 0;
      *v5 = &std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
      v5[2] = 0;
      v9 = (_QWORD *)sub_18035BB9C(v8, &Block);
      v5[2] = *v9;
      *v9 = 0;
      free(Block);
    }
    else
    {
      v5 = nullptr;
    }
    *a1 = v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v11);
  }
  return 5;
}
