__int64 __fastcall sub_1800CCC90(int a1, int a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v6; // rbx
  int v10; // eax
  _QWORD *v11; // r14
  _QWORD **v12; // rbx
  int v13; // r15d
  _QWORD *v14; // rdi
  _DWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-28h]

  v6 = qword_18056F5A0[a1];
  if ( v6 == 0 )
  {
    sub_180025630(4u, off_1804A78C0[0], 656, (const char *)0x13);
    return 1;
  }
  v10 = sub_18005DDD0(a1);
  v11 = (_QWORD *)(v6 + 8088);
  v12 = *(_QWORD ***)(v6 + 8088);
  v13 = v10;
  v14 = v11;
  if ( v12 == nullptr )
    return 1;
  while ( *((_DWORD *)v12 + 3) != 0 || *((_DWORD *)v12 + 4) != a2 || (unsigned int)sub_180073F60(a4, (__int64)*v12) != 0 )
  {
    v14 = v12 + 8;
    v12 = (_QWORD **)v12[8];
    if ( v12 == nullptr )
      return 1;
  }
  *v14 = v12[8];
  sub_180050D30(*v12);
  free(v12);
  v15 = sub_180025470(0x48u);
  if ( v15 == nullptr )
  {
    sub_180025630(4u, off_1804A78C0[0], 690, (const char *)0x12);
    return 1;
  }
  v16 = *v11;
  v17 = v18;
  *(_QWORD *)v15 = a3;
  v15[3] = 1;
  v15[4] = a2;
  if ( v16 != 0 )
    v17 = v16;
  v15[2] = v13;
  if ( v13 != 0 )
    v15[6] = a5 & 1;
  else
    v15[6] = -1;
  v15[7] = 1;
  *((_QWORD *)v15 + 8) = v17;
  *v11 = v15;
  return 0;
}
