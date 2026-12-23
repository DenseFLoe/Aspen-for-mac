int __cdecl sub_1015C010(int a1, int a2)
{
  int **v3; // [esp+4h] [ebp+4h]

  v3 = (int **)(a1 + 88);
  if ( *v3 != nullptr && a2 < sub_10147B80((int)*v3) )
    return sub_10147D40(*v3, a2);
  else
    return 0;
}
