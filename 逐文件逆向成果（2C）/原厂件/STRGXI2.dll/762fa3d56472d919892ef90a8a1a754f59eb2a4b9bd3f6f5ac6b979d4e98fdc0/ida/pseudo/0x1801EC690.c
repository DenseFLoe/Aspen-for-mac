__int64 __fastcall sub_1801EC690(int *a1)
{
  bool v1; // sf
  bool v2; // of
  int v5; // ecx
  _QWORD *v6; // rax
  void *v7; // rax

  v2 = __OFSUB__(dword_18055D824, 100);
  v1 = dword_18055D824 - 100 < 0;
  *a1 = -1;
  if ( v1 == v2 )
    return 818;
  v5 = 0;
  v6 = qword_18055D830;
  while ( *v6 != 0 )
  {
    ++v6;
    ++v5;
    if ( (__int64)v6 >= (__int64)qword_18055DB50 )
      goto LABEL_8;
  }
  *a1 = v5;
LABEL_8:
  v7 = sub_18019E280(0x110u);
  qword_18055D830[*a1] = v7;
  if ( v7 != nullptr )
  {
    sub_1801EB9E0((_QWORD *)qword_18055D830[*a1]);
    ++dword_18055D824;
    return 0;
  }
  else
  {
    *a1 = -1;
    return 818;
  }
}
