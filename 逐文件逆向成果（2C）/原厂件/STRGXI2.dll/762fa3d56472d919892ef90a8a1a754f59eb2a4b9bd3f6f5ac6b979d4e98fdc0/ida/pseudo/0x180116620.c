__int64 __fastcall sub_180116620(int *a1, char **a2)
{
  __int64 result; // rax
  char *v5; // rax

  if ( a1 == nullptr || a2 == nullptr )
    return 3501;
  result = sub_180116300((__int64)a1, a2);
  if ( (_DWORD)result == 0 )
  {
    v5 = (char *)sub_180025470(0x15u);
    *a2 = v5;
    if ( v5 != nullptr )
      return sub_1801164C0(a1[1], a1[2], a1[3], v5, 19);
    else
      return 3509;
  }
  return result;
}
