__int64 __fastcall sub_1801EB410(char *a1, unsigned int *a2, void **a3, unsigned int a4, unsigned int *a5)
{
  __int64 result; // rax
  unsigned int v10; // ebx

  result = sub_1801EB4E0(a5);
  if ( (_DWORD)result == 0 )
  {
    if ( (unsigned int)sub_1801B3B50((int *)a2, 10, 0, 0, 0, 0, 0, 0) != 0 )
    {
      return 3;
    }
    else
    {
      v10 = 3;
      if ( (unsigned int)sub_1801B3D60(*a2, a1, a4, a3, 3, 0) != 0 )
        sub_1801EA3B0(a5, a1, 0);
      else
        return 0;
      return v10;
    }
  }
  return result;
}
