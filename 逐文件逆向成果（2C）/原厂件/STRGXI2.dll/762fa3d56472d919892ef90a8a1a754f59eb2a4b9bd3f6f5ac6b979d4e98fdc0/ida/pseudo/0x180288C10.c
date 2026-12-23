// Microsoft VisualC v7/14 64bit runtime
char __fastcall unknown_libname_476(_BYTE *a1, FILE *a2)
{
  int v3; // [rsp+20h] [rbp-18h]

  v3 = fgetc(a2);
  if ( v3 == -1 )
    return 0;
  *a1 = v3;
  return 1;
}
