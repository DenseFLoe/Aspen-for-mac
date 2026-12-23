__int64 __fastcall sub_18004EA00(char *String2, _BYTE *a2, __int64 a3, __int64 a4, int *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rax
  LPCCH *v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  HANDLE hObject; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-48h] BYREF
  char v16; // [rsp+40h] [rbp-38h]

  LODWORD(v13) = 17;
  sub_180025630(2u, off_180497BC8, 1269, aEntered_14, v13);
  if ( String2 == nullptr || a2 == nullptr && a3 == 0 )
    return 901;
  if ( a4 != 0 )
  {
    if ( a5 == nullptr )
      return 901;
    if ( *a5 < 5200 )
      return 902;
  }
  if ( a2 != nullptr )
  {
    v10 = -1;
    do
      ++v10;
    while ( a2[v10] != 0 );
    LODWORD(v13) = v10;
    if ( (int)v10 < 1 )
      return 919;
    if ( (int)v10 > 17 )
      return 901;
    sub_18002F740(v15, a2, 17);
  }
  else
  {
    LODWORD(v13) = 17;
    v15[0] = 0;
    v15[1] = 0;
    v16 = 0;
    if ( (unsigned int)sub_18009B060(a3, v15, &v13) != 0 )
      return 901;
  }
  v11 = (LPCCH *)sub_18004EE50(String2);
  if ( v11 != nullptr )
  {
    if ( (unsigned int)sub_18004EF90(String2, &hObject) != 0 )
    {
      return 938;
    }
    else
    {
      if ( *v11 == nullptr || (unsigned int)sub_18009E090(*v11) == 905 && (unsigned int)sub_18009E090(*v11) != 0 )
      {
        v9 = 906;
      }
      else
      {
        v9 = sub_18009E550(*v11, v15, a4, a5);
        if ( v9 == 0 )
          sub_180025630(2u, off_180497BC8, 1369, aLeavingNoError_12);
        sub_18009EAE0();
      }
      sub_18002C920(hObject);
    }
  }
  else
  {
    return 923;
  }
  return v9;
}
