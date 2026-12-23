int __cdecl sub_1002ACDF(int a1, char a2, int *a3)
{
  int v3; // eax
  unsigned __int8 *v4; // esi
  int v5; // edi
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  int v10; // [esp+4h] [ebp-8h] BYREF
  void *Block; // [esp+8h] [ebp-4h] BYREF

  Block = nullptr;
  v10 = 0;
  if ( a1 == 0 || a2 == 0 || a3 == nullptr )
    return -4;
  v3 = sub_1002AD6B(a1, a2, &Block, &v10);
  v4 = (unsigned __int8 *)Block;
  v5 = v3;
  if ( v3 == 0 )
  {
    if ( v10 == 4 )
    {
      v6 = *(unsigned __int8 *)Block << 8;
      *a3 = v6;
      v7 = (v6 | v4[1]) << 8;
      *a3 = v7;
      v8 = (v7 | v4[2]) << 8;
      *a3 = v8;
      *a3 = v8 | v4[3];
      v5 = 0;
    }
    else
    {
      v5 = -5;
    }
  }
  if ( v4 != nullptr )
    free(v4);
  return v5;
}
