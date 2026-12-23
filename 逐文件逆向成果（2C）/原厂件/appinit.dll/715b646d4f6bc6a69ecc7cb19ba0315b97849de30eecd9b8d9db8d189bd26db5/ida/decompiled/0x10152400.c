int __cdecl sub_10152400(int a1, int a2)
{
  int result; // eax
  int v3; // edi
  int v4; // ebx

  result = sub_10152350(a1);
  if ( result != 0 )
  {
    v3 = sub_100F6150(a2);
    v4 = sub_100F6150(a1);
    if ( sub_100F6140(v3) == 0 || sub_1015D590(v4, v3) != 0 )
    {
      qmemcpy((void *)(v4 + 16), (const void *)(v3 + 16), 240);
      return 1;
    }
    else
    {
      sub_101523B0(a1);
      return 0;
    }
  }
  return result;
}
