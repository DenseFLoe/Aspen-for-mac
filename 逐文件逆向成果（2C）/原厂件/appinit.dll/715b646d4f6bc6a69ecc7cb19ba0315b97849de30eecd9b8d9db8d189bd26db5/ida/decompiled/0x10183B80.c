int __cdecl sub_10183B80(int *a1)
{
  int result; // eax
  int v2; // esi
  int v3; // edi
  int v4; // ebx

  if ( dword_1053E428 != 0 )
    return 1;
  if ( a1 != nullptr )
  {
    v2 = *a1;
    v3 = a1[1];
    v4 = a1[2];
  }
  else
  {
    v2 = 0;
    v3 = 0;
    v4 = 50;
  }
  sub_101A4160();
  sub_101A4180();
  sub_100F6CB0();
  result = sub_10183DE0(v2, v3, v4);
  dword_1053E428 = 1;
  return result;
}
