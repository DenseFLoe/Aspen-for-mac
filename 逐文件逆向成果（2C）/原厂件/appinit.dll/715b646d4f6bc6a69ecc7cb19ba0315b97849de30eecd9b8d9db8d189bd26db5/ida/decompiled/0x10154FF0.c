int __cdecl sub_10154FF0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int *v6; // eax
  int *v7; // esi
  int *v9; // eax
  _DWORD *v10; // eax
  void *v11; // edi
  int v12; // ebx

  v6 = (int *)sub_101553D0(a1);
  v7 = v6;
  if ( v6 == nullptr )
    return -1;
  if ( *v6 != 0 || (v9 = sub_10147B00(), *v7 = (int)v9, v9 != nullptr) && sub_10147C10(v9, 0) != 0 )
  {
    v10 = sub_100F45E0(20);
    v11 = v10;
    if ( v10 != nullptr )
    {
      *v10 = a2;
      v10[1] = a3;
      v10[2] = a4;
      v10[4] = a5;
      v10[3] = a6;
      if ( sub_10147C10((int *)*v7, 0) != 0 )
      {
        v12 = sub_10147B80(*v7) - 1;
        sub_10147C60((int *)*v7, v12, (int)v11);
        sub_101480B0(dword_1053E148);
        return v12;
      }
      else
      {
        sub_100F7360(15, 100, 65, (int)"crypto\\ex_data.c", 189);
        sub_100F4610(v11);
        sub_101480B0(dword_1053E148);
        return -1;
      }
    }
    else
    {
      sub_100F7360(15, 100, 65, (int)"crypto\\ex_data.c", 179);
      sub_101480B0(dword_1053E148);
      return -1;
    }
  }
  else
  {
    sub_100F7360(15, 100, 65, (int)"crypto\\ex_data.c", 172);
    sub_101480B0(dword_1053E148);
    return -1;
  }
}
