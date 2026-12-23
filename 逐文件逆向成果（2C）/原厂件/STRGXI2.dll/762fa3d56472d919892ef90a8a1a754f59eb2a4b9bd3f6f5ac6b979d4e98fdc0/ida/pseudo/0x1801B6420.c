__int64 __fastcall sub_1801B6420(int **a1, unsigned int a2, __int64 a3)
{
  int *v7; // rdi
  __int64 v8; // rax
  int v9; // esi
  int v10; // eax
  unsigned int v11; // ebx
  char v12; // [rsp+20h] [rbp-8h]

  if ( a1 != nullptr && (v7 = *a1, *a1 != nullptr) )
  {
    v8 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*v7);
    v9 = v8;
    if ( v8 != 0 )
    {
      *((_QWORD *)v7 + 135) = a3;
      v10 = sub_1801F7FA0(v8, a1, a2);
      v11 = v10;
      if ( v10 != 0 )
      {
        sub_1801EBB00(v9, (int)&off_1804E4690, v10, 2, v12);
        return v11;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 9;
    }
  }
  else
  {
    sub_1801EBB00(0, (int)&off_1804E4690, 11, 2, v12);
    return 11;
  }
}
