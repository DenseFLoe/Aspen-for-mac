__int64 __fastcall sub_1801B4010(int **a1, unsigned int a2, __int64 a3)
{
  int *v7; // rbx
  __int64 v8; // rsi
  FILE *v9; // rcx
  FILE *v10; // rax
  int v11; // eax
  unsigned int v12; // ebp
  FILE *v13; // rcx
  char v14; // [rsp+20h] [rbp-18h]

  if ( a1 == nullptr || (v7 = *a1, *a1 == nullptr) )
  {
    sub_1801EBB00(0, (int)&off_1804E4690, 11, 2, v14);
    return 11;
  }
  v8 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*v7);
  if ( v8 == 0 )
    return 9;
  if ( *((_DWORD *)&unk_180576120 + 16 * (__int64)*v7 + 5) == 0 )
  {
    v9 = *((FILE **)v7 + 1);
    if ( v7[264] == 0 )
      goto LABEL_17;
    fclose(v9);
    v10 = sub_1801493D0((LPCCH)v7 + 16, aWb_28);
    if ( v10 == nullptr )
    {
      sub_1801EBB00(v8, (int)&off_1804E4690, 3, 2, v14);
      return 3;
    }
    *((_QWORD *)v7 + 1) = v10;
  }
  *((_QWORD *)v7 + 135) = a3;
  v11 = sub_1801F7FA0(v8, a1, a2);
  v12 = v11;
  if ( v11 == 0 )
  {
    if ( *((_DWORD *)&unk_180576120 + 16 * (__int64)*v7 + 5) != 0 )
    {
LABEL_18:
      sub_1801F8A30(v8, v7);
      *a1 = nullptr;
      return 0;
    }
    v9 = *((FILE **)v7 + 1);
LABEL_17:
    fclose(v9);
    goto LABEL_18;
  }
  sub_1801EBB00(v8, (int)&off_1804E4690, v11, 2, v14);
  v13 = *((FILE **)v7 + 1);
  if ( v13 != nullptr )
    fclose(v13);
  return v12;
}
