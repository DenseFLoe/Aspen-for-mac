char *__fastcall sub_180220C00(char a1, const char **a2)
{
  char *result; // rax
  char *v3; // rbx
  char v4; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+31h] [rbp+9h]

  v4 = a1;
  v5 = 0;
  result = (char *)sub_1801EF9A0(nullptr, nullptr, &v4, a2);
  v3 = result;
  if ( result != nullptr )
  {
    sub_180220B90(result);
    return v3;
  }
  return result;
}
