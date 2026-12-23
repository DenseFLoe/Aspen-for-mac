_DWORD *sub_1025A5B0()
{
  _DWORD *v0; // eax
  _DWORD *v1; // edi
  int *v3; // esi
  unsigned int i; // esi

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aJloyUjTya_0);
  v0 = malloc(0x10u);
  v1 = v0;
  if ( v0 == nullptr )
    return nullptr;
  if ( sub_10235970(v0) == 0 )
  {
    free(v1);
    return nullptr;
  }
  v3 = (int *)sub_1025D7E0();
  sub_10235BA0(v3, sub_1025AD80);
  sub_102355E0((int)v1, v3, sub_1025AEA0, sub_1025ADE0);
  sub_1023D540(v3);
  for ( i = 0; i < v1[1]; ++i )
    sub_10239EE0(*(void ***)(*v1 + 4 * i));
  return v1;
}
