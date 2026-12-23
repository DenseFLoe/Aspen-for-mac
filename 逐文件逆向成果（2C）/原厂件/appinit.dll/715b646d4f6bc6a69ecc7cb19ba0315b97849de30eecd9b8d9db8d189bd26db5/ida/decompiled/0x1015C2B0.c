void __cdecl sub_1015C2B0(int a1)
{
  _DWORD *v1; // esi
  int *v2; // [esp-Ch] [ebp-Ch]

  if ( dword_1053E1B0 != nullptr || (dword_1053E1B0 = sub_10147B00(), dword_1053E1B0 != nullptr) )
  {
    v1 = sub_100F45E0(4);
    if ( v1 != nullptr )
    {
      v2 = (int *)dword_1053E1B0;
      *v1 = a1;
      if ( sub_10147C10(v2, (int)v1) <= 0 )
        sub_100F4610(v1);
    }
    else
    {
      sub_100F7360(38, 199, 65, (int)"crypto\\engine\\eng_lib.c", 129);
    }
  }
}
