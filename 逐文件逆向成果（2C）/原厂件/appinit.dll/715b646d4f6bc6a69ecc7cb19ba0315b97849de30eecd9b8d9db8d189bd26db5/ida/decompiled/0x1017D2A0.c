void *__cdecl sub_1017D2A0(int a1, void *Src, size_t Size, int a4, int a5, void *a6, int a7)
{
  void *v7; // edi
  int *v8; // eax
  int *v9; // esi
  void *v11; // ecx
  void *v12; // eax

  v7 = &unk_1053E3D0;
  if ( a6 != nullptr )
    v7 = a6;
  v8 = (int *)sub_100F4840(0xA4u);
  v9 = v8;
  if ( v8 == nullptr )
    goto LABEL_6;
  if ( sub_1017D4F0(v8) == 0 )
  {
    sub_1017D440(v9);
    v9 = nullptr;
LABEL_6:
    sub_1017D440(v9);
    return nullptr;
  }
  if ( v9 == nullptr )
    goto LABEL_6;
  v11 = Src;
  if ( Src == nullptr )
  {
    v12 = &unk_10391539;
    if ( Size != 0 )
      v12 = nullptr;
    v11 = v12;
  }
  if ( sub_1017D660((int)v9, v11, Size, a1, 0) == 0
    || *v9 == 0
    || sub_100F4C40(v9[1]) == 0
    || sub_1017D5E0(v9, v7, a7) == 0 )
  {
    goto LABEL_6;
  }
  sub_1017D440(v9);
  return v7;
}
