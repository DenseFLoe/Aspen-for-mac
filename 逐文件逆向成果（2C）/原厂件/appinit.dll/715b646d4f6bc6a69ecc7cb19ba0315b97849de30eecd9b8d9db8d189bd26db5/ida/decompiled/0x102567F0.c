void __cdecl sub_102567F0(const unsigned __int16 *a1, _DWORD *a2)
{
  const char *v2; // eax
  char *v3; // edi
  size_t v4; // eax
  char *v5; // eax
  char *v6; // esi
  size_t Size; // [esp+Ch] [ebp-8h]
  void *Block; // [esp+10h] [ebp-4h] BYREF

  v2 = sub_10239060(a1, wcslen(a1) + 1);
  v3 = (char *)v2;
  if ( v2 != nullptr )
  {
    Block = nullptr;
    v4 = sub_102537D0((int)v2, strlen(v2), (int *)&Block);
    Size = v4;
    if ( v4 != 0 && Block != nullptr )
    {
      v5 = sub_10253BE0(Block, v4);
      v6 = v5;
      if ( v5 != nullptr )
      {
        *a2 = sub_10239010((int)v5, strlen(v5) + 1);
        memset(v6, 0, strlen(v6));
        free(v6);
      }
      else
      {
        *a2 = 0;
      }
      if ( Block != nullptr )
      {
        memset(Block, 0, Size);
        free(Block);
        Block = nullptr;
      }
    }
    else
    {
      *a2 = 0;
    }
    memset(v3, 0, strlen(v3));
    free(v3);
  }
  else
  {
    *a2 = 0;
  }
}
