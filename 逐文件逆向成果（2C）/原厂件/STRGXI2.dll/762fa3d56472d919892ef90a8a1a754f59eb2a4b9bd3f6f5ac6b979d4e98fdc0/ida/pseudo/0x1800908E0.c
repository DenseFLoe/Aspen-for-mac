__int64 __fastcall sub_1800908E0(int **a1, unsigned int a2, __int64 a3)
{
  int *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // ebx

  if ( a1 != nullptr && (v7 = *a1, *a1 != nullptr) )
  {
    v8 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*v7);
    v9 = v8;
    if ( v8 != 0 )
    {
      *((_QWORD *)v7 + 135) = a3;
      v10 = sub_180105CC0(v8, a1, a2);
      v11 = v10;
      if ( v10 != 0 )
      {
        sub_180081F10(v9, (__int64)&off_1804ABC30, v10, 2);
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
    sub_180081F10(0, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
