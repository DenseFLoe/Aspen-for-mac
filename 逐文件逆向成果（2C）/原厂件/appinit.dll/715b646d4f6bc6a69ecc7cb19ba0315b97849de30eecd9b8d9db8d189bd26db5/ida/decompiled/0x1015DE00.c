void __cdecl sub_1015DE00(int a1)
{
  int v1; // edi

  if ( dword_1053E1CC != nullptr )
  {
    dword_1053E1E0 = a1;
    v1 = sub_101547A0((int)dword_1053E1CC);
    sub_10154930((int)dword_1053E1CC, 0);
    sub_101546E0((int)dword_1053E1CC, (int)sub_1015E070);
    if ( a1 >= 0 )
    {
      sub_10154930((int)dword_1053E1CC, v1);
    }
    else
    {
      sub_10154730((void **)dword_1053E1CC);
      sub_10147BB0(dword_1053E1DC, (void (__cdecl *)(_DWORD))sub_1015E050);
      sub_10147FC0(dword_1053E1D0);
      dword_1053E1CC = nullptr;
      dword_1053E1DC = nullptr;
      dword_1053E1D0 = nullptr;
    }
  }
}
