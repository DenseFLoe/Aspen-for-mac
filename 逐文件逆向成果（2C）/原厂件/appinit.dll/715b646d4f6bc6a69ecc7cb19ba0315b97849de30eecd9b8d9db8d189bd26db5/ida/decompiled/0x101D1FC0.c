int __cdecl sub_101D1FC0(_DWORD *a1)
{
  int *v1; // eax

  if ( sub_10142810(a1) != 0 )
  {
    v1 = (int *)dword_1053E4F0;
    if ( dword_1053E4F0 != nullptr || (v1 = sub_10147B00(), dword_1053E4F0 = v1, v1 != nullptr) )
    {
      if ( sub_10147C10(v1, (int)a1) != 0 )
        return 1;
    }
    sub_10142760(a1);
  }
  return 0;
}
