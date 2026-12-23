__int64 __fastcall sub_1801076E0(unsigned int *a1, int a2, char *a3)
{
  int v6; // ebx
  void **p_Block; // rdi
  void *v8; // rax
  int v9; // edi
  void **v10; // rbx
  char *v11; // rdx
  void **v12; // rbx
  __int64 i; // rdi
  __int64 v15; // rbx
  void *Block; // [rsp+20h] [rbp-3D88h] BYREF
  _QWORD v17[3]; // [rsp+28h] [rbp-3D80h]
  _BYTE v18[15664]; // [rsp+40h] [rbp-3D68h] BYREF

  sub_1800959D0(*a1);
  sub_1800929C0((__int64)v18);
  sub_1800921D0(a1, a3, (__int64)v18);
  v6 = 0;
  Block = nullptr;
  v17[0] = 0;
  v17[1] = 0;
  p_Block = &Block;
  while ( 1 )
  {
    v8 = sub_180025470(0x410u);
    *p_Block = v8;
    if ( v8 == nullptr )
      break;
    memset(v8, 0, 0x410u);
    ++v6;
    ++p_Block;
    if ( v6 >= 3 )
    {
      sub_180095FF0((int *)a1, (__int64 *)&Block);
      v9 = 0;
      v10 = &Block;
      do
      {
        v11 = (char *)*v10;
        if ( *v10 == nullptr )
          break;
        if ( *v11 == 0 )
          break;
        sub_180106D10(a1, v11, a2, (__int64)v18);
        ++v9;
        ++v10;
      }
      while ( v9 < 3 );
      v12 = &Block;
      for ( i = 3; i != 0; --i )
      {
        if ( *v12 != nullptr )
        {
          free(*v12);
          *v12 = nullptr;
        }
        ++v12;
      }
      return 0;
    }
  }
  v15 = v6 - 1;
  if ( (int)v15 >= 0 )
  {
    do
    {
      free((void *)v17[--v15]);
      v17[v15] = 0;
    }
    while ( v15 >= 0 );
  }
  return 818;
}
