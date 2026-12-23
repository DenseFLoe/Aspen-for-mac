__int64 __fastcall sub_18005D480(int a1)
{
  void **v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdi

  v1 = (void **)&qword_1804FC650[a1];
  if ( *v1 == nullptr )
    return 0xFFFFFFFFLL;
  sub_180063030(
    &qword_1804FC638,
    (char *)*v1 + 4,
    (char *)*v1 + 11185,
    *((unsigned int *)*v1 + 6895),
    *((_DWORD *)*v1 + 18));
  if ( *((_QWORD *)*v1 + 3442) != 0 )
    sub_1800AC340();
  if ( *((_QWORD *)*v1 + 148) != 0 )
  {
    v3 = 1184;
    v4 = 1184;
    do
    {
      free(*(void **)((char *)*v1 + v3));
      v4 += 8;
      v3 = v4;
    }
    while ( *(_QWORD *)((char *)*v1 + v4) != 0 );
  }
  if ( *((_QWORD *)*v1 + 1922) != 0 )
  {
    v5 = 15376;
    v6 = 15376;
    do
    {
      free(*(void **)((char *)*v1 + v5));
      v6 += 8;
      v5 = v6;
    }
    while ( *(_QWORD *)((char *)*v1 + v6) != 0 );
  }
  free(*v1);
  --dword_1804FC628;
  *v1 = nullptr;
  return 0;
}
