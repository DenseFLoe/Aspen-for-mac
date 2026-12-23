int __cdecl sub_10166840(char *Src, int a2, int a3)
{
  int result; // eax
  size_t v4; // esi
  signed int v5; // edi

  result = (*(int (__cdecl **)(char *, int, int))(*(_DWORD *)(a3 + 64) + 8))(Src, a2, a3);
  v4 = result;
  if ( result > 0 )
  {
    v5 = (sub_10153680(*(_DWORD **)(a3 + 8)) + 7) / 8 - result;
    if ( v5 > 0 )
    {
      memmove(&Src[v5], Src, v4);
      memset(Src, 0, v5);
    }
    return v5 + v4;
  }
  return result;
}
