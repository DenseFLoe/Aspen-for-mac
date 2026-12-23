int __cdecl sub_1015E070(int *a1)
{
  int result; // eax

  result = (int)a1;
  if ( a1 != nullptr && (dword_1053E1E0 < 0 || dword_1053E1E0 == *a1) )
    return sub_1015DF80(a1[2], *a1);
  return result;
}
