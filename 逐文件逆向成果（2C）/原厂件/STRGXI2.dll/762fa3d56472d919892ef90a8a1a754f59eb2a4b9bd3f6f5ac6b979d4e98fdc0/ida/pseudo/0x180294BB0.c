_BOOL8 __fastcall sub_180294BB0(__int64 *a1, __int64 *a2)
{
  const char *v2; // rax
  char *String2; // [rsp+28h] [rbp-10h]

  String2 = (char *)sub_1802516D0(a1);
  v2 = (const char *)sub_1802516D0(a2);
  return stricmp(v2, String2) == 0;
}
