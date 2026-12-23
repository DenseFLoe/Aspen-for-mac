int __cdecl sub_100F7B50(_DWORD *a1)
{
  int v1; // edi
  int v2; // esi

  v1 = sub_10153680(a1[4]);
  if ( a1[1] == 1 && ((v2 = sub_10147B80(a1[12])) <= 0 || v2 + 2 > sub_10157050(v1)) )
    return 0;
  else
    return sub_10153780(v1, -1);
}
