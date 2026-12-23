__int64 __fastcall sub_180075700(int a1)
{
  __int64 v1; // rdi
  void **v2; // rax
  void ***v3; // rbx
  void *v5; // rcx

  v1 = a1;
  sub_180025630(2u, off_18049DA68, 260, aEntered_27);
  v2 = (void **)qword_18056F5A0[v1];
  v3 = (void ***)&qword_18056F5A0[v1];
  if ( v2 == nullptr )
  {
    v2 = (void **)sub_180073E80(v1);
    *v3 = v2;
    if ( v2 == nullptr )
      return 4294967294LL;
  }
  if ( *v2 == nullptr )
    **v3 = sub_180025470(0x7001u);
  v5 = **v3;
  if ( v5 == nullptr )
    return 4294967294LL;
  memset(v5, 0, 0x7001u);
  sub_180075B80(**v3, (unsigned int)v1);
  return 0;
}
