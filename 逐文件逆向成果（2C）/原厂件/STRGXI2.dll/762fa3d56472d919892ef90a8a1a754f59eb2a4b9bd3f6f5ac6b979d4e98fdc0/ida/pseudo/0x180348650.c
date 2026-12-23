// Microsoft VisualC v7/14 64bit runtime
double *__fastcall unknown_libname_854(double *a1, int a2, int a3)
{
  int v3; // ebx
  double *v7; // rdi
  double v8; // xmm0_8

  v3 = 0;
  if ( a2 > 0 )
  {
    v7 = a1;
    do
    {
      v8 = ldexp(*v7, a3);
      *v7 = v8;
      if ( v8 == 0.0 )
        break;
      ++v3;
      ++v7;
    }
    while ( v3 < a2 );
  }
  return a1;
}
