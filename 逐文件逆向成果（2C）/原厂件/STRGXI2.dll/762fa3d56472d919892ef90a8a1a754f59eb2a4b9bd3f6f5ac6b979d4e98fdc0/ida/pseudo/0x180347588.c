// Microsoft VisualC v7/14 64bit runtime
float *__fastcall unknown_libname_851(float *a1, int a2, int a3)
{
  int v3; // ebx
  float *v7; // rdi
  float v8; // xmm1_4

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
