int __cdecl sub_101A6480(int a1, int a2, int a3, int a4, int a5)
{
  void *v5; // esi
  void *v7; // ebx
  int v8; // edi
  int v9; // eax

  v5 = (void *)sub_101D7260();
  if ( v5 == nullptr )
  {
    sub_100F7360(44, 118, 65, (int)"crypto\\store\\loader_file.c", 54);
    return 0;
  }
  if ( a1 != 0 )
    sub_101D74A0(v5, a1);
  sub_101D7070(v5, a5);
  v7 = (void *)sub_101D70D0(v5, "pass phrase", a4);
  if ( v7 == nullptr )
  {
    sub_100F7360(44, 118, 65, (int)"crypto\\store\\loader_file.c", 64);
LABEL_13:
    v8 = 0;
    goto LABEL_14;
  }
  v8 = a2;
  if ( sub_101D7040(v5, v7, 2, a2, 0, a3 - 1) == 0 )
  {
    sub_100F7360(44, 118, 40, (int)"crypto\\store\\loader_file.c", 68);
    goto LABEL_13;
  }
  v9 = sub_101D7320(v5);
  if ( v9 == -2 )
  {
    sub_100F7360(44, 118, 109, (int)"crypto\\store\\loader_file.c", 74);
    goto LABEL_13;
  }
  if ( v9 == -1 )
  {
    sub_100F7360(44, 118, 40, (int)"crypto\\store\\loader_file.c", 78);
    goto LABEL_13;
  }
LABEL_14:
  sub_100F4610(v7);
  sub_101D7210(v5);
  return v8;
}
