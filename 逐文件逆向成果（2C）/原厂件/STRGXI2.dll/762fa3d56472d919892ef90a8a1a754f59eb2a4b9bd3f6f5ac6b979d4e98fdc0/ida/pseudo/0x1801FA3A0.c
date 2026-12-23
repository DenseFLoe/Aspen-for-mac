__int64 __fastcall sub_1801FA3A0(int *a1, char **a2)
{
  __int64 result; // rax
  char *v5; // rax

  if ( a1 == nullptr || a2 == nullptr )
    return 3501;
  result = sub_1801FA080((__int64)a1, a2);
  if ( (_DWORD)result == 0 )
  {
    v5 = (char *)sub_18019E280(0x15u);
    *a2 = v5;
    if ( v5 != nullptr )
      return sub_1801FA240(a1[1], a1[2], a1[3], v5, 19);
    else
      return 3509;
  }
  return result;
}
