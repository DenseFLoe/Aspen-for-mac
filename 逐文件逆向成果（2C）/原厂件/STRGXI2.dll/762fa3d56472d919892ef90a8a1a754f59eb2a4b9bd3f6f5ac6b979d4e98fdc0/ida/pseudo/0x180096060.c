__int64 __fastcall sub_180096060(int *a1, __int64 *a2)
{
  __int64 v2; // rax
  int v3; // r9d
  __int64 *v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r10
  char *v7; // rax
  __int64 v8; // rdx
  char v9; // cl

  v2 = *a1;
  v3 = 0;
  v4 = a2;
  if ( (unsigned int)v2 > 0x64 )
    return 821;
  v5 = qword_180526520[v2];
  if ( v5 == 0 )
    return 821;
  v6 = v5 - (_QWORD)a2 + 216;
  do
  {
    v7 = *(char **)((char *)v4 + v6);
    if ( v7 == nullptr )
      break;
    v8 = *v4;
    do
    {
      v9 = *v7;
      ++v8;
      ++v7;
      *(_BYTE *)(v8 - 1) = v9;
    }
    while ( v9 != 0 );
    ++v3;
    ++v4;
  }
  while ( v3 < 3 );
  return 0;
}
