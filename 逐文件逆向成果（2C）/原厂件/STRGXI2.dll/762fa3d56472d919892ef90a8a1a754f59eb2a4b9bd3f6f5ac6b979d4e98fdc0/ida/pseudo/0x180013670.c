__int64 __fastcall sub_180013670(__int64 a1)
{
  bool v1; // zf
  char *v2; // rcx
  __int64 result; // rax

  v1 = a1 == -1462;
  v2 = (char *)(a1 + 1462);
  *v2 = 0;
  if ( v1 )
    return 131;
  result = sub_1800335C0(v2);
  if ( (_DWORD)result != 0 )
    return 131;
  return result;
}
