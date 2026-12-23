__int64 __fastcall sub_18013E640(int *a1, unsigned int a2)
{
  __int64 result; // rax
  bool v5; // cc
  __int64 v6; // rbx
  __int64 v7; // rax
  char v8; // [rsp+20h] [rbp-8h]

  if ( a1 == nullptr )
    return 30;
  v5 = dword_18053C430 <= 1000;
  *a1 = -1;
  if ( !v5 )
    return 31;
  if ( (unsigned int)sub_180147880() == -1 )
    return 59;
  LODWORD(v6) = 0;
  if ( dword_1804B2EFC == 1 )
  {
    sub_18013E420();
    result = sub_18013E460(a1);
    if ( (_DWORD)result == 0 )
    {
      if ( (unsigned int)sub_1801417A0(a2) != 0 )
      {
        v7 = *a1;
        if ( (unsigned int)v7 <= 0x3E7 )
          v6 = qword_18053C440[v7];
        sub_180145D00(v6, (int)&off_1804B3C20, 40, 2, v8);
        sub_180148B80(3);
        return 40;
      }
      else
      {
        dword_1804B2EFC = 0;
        return 0;
      }
    }
  }
  else
  {
    result = sub_18013E460(a1);
    if ( (_DWORD)result == 0 )
      return 0;
  }
  return result;
}
