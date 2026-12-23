int sub_10236430()
{
  int v0; // eax
  _DWORD *v1; // esi
  unsigned int v2; // edi
  int result; // eax

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, "x", &unk_102D9C44);
  *(_QWORD *)&qword_103D7438 = unknown_libname_169(0);
  dword_103D7440 = (wchar_t *)sub_1023C5C0(qword_103D7438, (void *)*(&qword_103D7438 + 1));
  sub_10237E30();
  v0 = sub_102427A0();
  v1 = (_DWORD *)v0;
  if ( v0 != 0 && (v2 = 0, *(_DWORD *)(v0 + 4) != 0) )
  {
    do
      sub_10238040(*(LPCWCH *)(*v1 + 4 * v2++), 0, 0);
    while ( v2 < v1[1] );
    sub_10235710((int)v1, 1);
  }
  else
  {
    sub_10235710(v0, 1);
    if ( v1 == nullptr )
      goto LABEL_9;
  }
  free(v1);
LABEL_9:
  if ( dword_103D7470 == 1 )
    sub_10237E20();
  if ( sub_10235970(&dword_103D73BC) != 0 )
    sub_10237D00();
  result = sub_102428A0((DWORD)&qword_103D7478);
  byte_103D7370 = 1;
  if ( byte_103D7430 != 0 )
    return sub_1023D330(0, "x", "K`udzshm5-Jtcorj|il}rbg;dz;cfl-z~y'");
  return result;
}
