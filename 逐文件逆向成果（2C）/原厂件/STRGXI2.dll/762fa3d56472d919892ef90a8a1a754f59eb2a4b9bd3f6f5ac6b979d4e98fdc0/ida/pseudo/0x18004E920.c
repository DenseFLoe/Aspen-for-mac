__int64 __fastcall sub_18004E920(char *a1, int a2, __int64 a3, int *a4)
{
  LPCCH *v8; // rbx
  unsigned int v10; // ebx
  HANDLE hObject; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == nullptr || a4 == nullptr || a2 < 0 || a3 != 0 && *a4 < 0 )
    return 901;
  if ( (unsigned int)sub_18004EE00(a1) == 0 )
    return 923;
  v8 = (LPCCH *)qword_1804FA608;
  if ( (unsigned int)sub_18004EF90(a1, &hObject) != 0 )
    return 938;
  if ( v8 != nullptr )
  {
    if ( *v8 != nullptr && (unsigned int)sub_18009E090(*v8) == 0 )
    {
      v10 = sub_18009E250((unsigned int)a2, a3, a4);
      sub_18009EAE0();
    }
    else
    {
      v10 = 906;
    }
  }
  else
  {
    v10 = 901;
  }
  sub_18002C920(hObject);
  return v10;
}
