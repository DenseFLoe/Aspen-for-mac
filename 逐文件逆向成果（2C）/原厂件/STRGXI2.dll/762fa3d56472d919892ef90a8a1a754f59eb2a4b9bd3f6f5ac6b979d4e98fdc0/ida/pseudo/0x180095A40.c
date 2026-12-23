__int64 __fastcall sub_180095A40(int *a1)
{
  bool v1; // sf
  bool v2; // of
  int v5; // ecx
  __int64 *v6; // rax
  void *v7; // rax

  v2 = __OFSUB__(dword_180526514, 100);
  v1 = dword_180526514 - 100 < 0;
  *a1 = -1;
  if ( v1 == v2 )
    return 818;
  v5 = 0;
  v6 = qword_180526520;
  while ( *v6 != 0 )
  {
    ++v6;
    ++v5;
    if ( (__int64)v6 >= (__int64)&qword_180526840 )
      goto LABEL_8;
  }
  *a1 = v5;
LABEL_8:
  v7 = sub_180025470(0x110u);
  qword_180526520[*a1] = v7;
  if ( v7 != nullptr )
  {
    sub_180081DF0((_QWORD *)qword_180526520[*a1]);
    ++dword_180526514;
    return 0;
  }
  else
  {
    *a1 = -1;
    return 818;
  }
}
