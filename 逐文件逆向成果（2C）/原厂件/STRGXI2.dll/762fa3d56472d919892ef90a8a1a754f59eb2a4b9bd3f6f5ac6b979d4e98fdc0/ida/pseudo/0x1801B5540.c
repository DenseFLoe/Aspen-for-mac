__int64 __fastcall sub_1801B5540(int *a1, char *a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // r13d
  int v12; // eax
  unsigned int v13; // ebp
  _BYTE *v14; // rdx
  char *v15; // rcx
  __int64 v16; // r14
  char v17; // al
  char *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdi
  char v21; // al
  char *v22; // rdx
  char *v23; // rcx
  char *v24; // r8
  char v25; // al
  char *v26; // rcx
  char v27; // al
  char ArgList; // [rsp+20h] [rbp-48h]
  char ArgLista; // [rsp+20h] [rbp-48h]
  _BYTE *v30; // [rsp+30h] [rbp-38h] BYREF
  __int64 v31; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v9 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v10 = v9;
  if ( v9 == 0 )
    return 9;
  if ( a2 != nullptr && (v11 = a5, a5 != 0) )
  {
    v12 = sub_1801F8640(v9, (__int64)&v31);
    v13 = v12;
    if ( v12 != 0 )
    {
      sub_1801EBB00(v10, (int)&off_1804E4690, v12, 2, ArgLista);
      return v13;
    }
    else if ( (unsigned int)sub_1801B0840(v10, 0, *(_QWORD *)(v31 + 104)) != 0 )
    {
      sub_1801EBB00(v10, (int)&off_1804E4690, 15, 2, ArgLista);
      return 15;
    }
    else
    {
      if ( (unsigned int)sub_1801B0A20(v10, 0, *(_QWORD *)(v31 + 104), &v30) != 0 )
        goto LABEL_18;
      v14 = v30;
      v15 = v30;
      v16 = a3 - (_QWORD)v30;
      do
      {
        v17 = *v15++;
        v15[v16 - 1] = v17;
      }
      while ( v17 != 0 );
      v18 = v14 + 61;
      v19 = -1;
      do
        ++v19;
      while ( v18[v19] != 0 );
      if ( (int)v19 > v11 - 1 )
      {
LABEL_18:
        sub_1801EBB00(v10, (int)&off_1804E4690, 11, 2, ArgLista);
        return 11;
      }
      else
      {
        v20 = a4 - (_QWORD)v18;
        do
        {
          v21 = *v18++;
          v18[v20 - 1] = v21;
        }
        while ( v21 != 0 );
        v22 = (char *)v31;
        v23 = (char *)v31;
        v24 = &a2[-v31];
        do
        {
          v25 = *v23++;
          v23[(_QWORD)v24 - 1] = v25;
        }
        while ( v25 != 0 );
        v26 = v22 + 77;
        do
        {
          v27 = *v26++;
          v26[a2 - v22 - 1] = v27;
        }
        while ( v27 != 0 );
        *((_DWORD *)a2 + 25) = *((_DWORD *)v22 + 29);
        *((_DWORD *)a2 + 27) = *((_DWORD *)v22 + 30);
        *((_DWORD *)a2 + 26) = *((_DWORD *)v22 + 28);
        *((_DWORD *)a2 + 28) = *((_DWORD *)v22 + 31);
        return 0;
      }
    }
  }
  else
  {
    sub_1801EBB00(v9, (int)&off_1804E4690, 11, 2, ArgList);
    return 11;
  }
}
