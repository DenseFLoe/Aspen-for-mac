void *__cdecl sub_102372C0(void *a1, int a2)
{
  char *v2; // eax
  char *v3; // esi
  char *v4; // ecx
  __int16 v5; // ax
  char Block[164]; // [esp+8h] [ebp-A4h] BYREF

  if ( dword_103D7470 == 1 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, "x", &unk_102D9EBC);
    v2 = (char *)sub_102476F0(0, 0, 0);
    v3 = v2;
    if ( v2 != nullptr )
    {
      sub_1024CD30(0, v2);
      v4 = v3;
      do
      {
        v5 = *(_WORD *)v4;
        v4 += 2;
      }
      while ( v5 != 0 );
      memset(v3, 0, 2 * ((v4 - (v3 + 2)) >> 1));
      free(v3);
    }
    else if ( byte_103D7430 != 0 )
    {
      sub_1023D330(1, "x", &unk_102D9EE8);
    }
    if ( dword_103D73A4 == 2 )
      dword_103D73A4 = 1;
  }
  qmemcpy(a1, (const void *)sub_102470B0(Block, a2, qword_103D7478, *(&qword_103D7478 + 1)), 164);
  return a1;
}
