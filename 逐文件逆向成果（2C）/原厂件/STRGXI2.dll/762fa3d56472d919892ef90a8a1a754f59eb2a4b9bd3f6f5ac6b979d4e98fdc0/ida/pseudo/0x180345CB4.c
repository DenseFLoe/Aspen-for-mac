unsigned __int64 __fastcall std::_Find_elem<char>(char *a1, char a2)
{
  char v2; // r8
  char *v3; // rax

  v2 = *a1;
  v3 = a1;
  while ( v2 != 0 && v2 != a2 )
    v2 = *++v3;
  return v3 - a1;
}
