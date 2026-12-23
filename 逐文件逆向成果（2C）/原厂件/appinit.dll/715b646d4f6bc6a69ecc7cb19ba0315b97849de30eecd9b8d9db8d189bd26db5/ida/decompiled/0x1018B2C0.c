BOOL __cdecl sub_1018B2C0(int a1, int a2)
{
  int v2; // eax

  v2 = sub_1018B310(a1, 18, a2, 0, 0);
  if ( v2 < 0 )
  {
    sub_100F7360(38, 170, 138, (int)"crypto\\engine\\eng_ctrl.c", 183);
    return false;
  }
  return (v2 & 7) != 0;
}
