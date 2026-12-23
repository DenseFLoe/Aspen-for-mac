__int64 __fastcall sub_18004B030(__int64 *a1, int a2)
{
  __int64 *v3; // r8
  int v4; // r9d
  char *v5; // r10
  char *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  char v9; // cl

  v3 = a1;
  if ( a1 != nullptr )
  {
    v4 = 0;
    v5 = (char *)(&unk_1804FA5B0 - (_UNKNOWN *)a1);
    while ( 1 )
    {
      v6 = *(char **)((char *)v3 + (_QWORD)v5);
      if ( v6 == nullptr )
        break;
      v7 = -1;
      do
        ++v7;
      while ( v6[v7] != 0 );
      if ( a2 < (int)v7 )
        break;
      v8 = *v3;
      if ( *v3 == 0 )
        break;
      do
      {
        v9 = *v6;
        ++v8;
        ++v6;
        *(_BYTE *)(v8 - 1) = v9;
      }
      while ( v9 != 0 );
      ++v4;
      ++v3;
      if ( v4 >= 2 )
        return 0;
    }
  }
  return 0xFFFFFFFFLL;
}
