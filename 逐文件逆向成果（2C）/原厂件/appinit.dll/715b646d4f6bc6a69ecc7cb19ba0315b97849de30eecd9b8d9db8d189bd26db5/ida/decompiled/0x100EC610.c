char **__usercall sub_100EC610@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<ebx>, int a4)
{
  int *v4; // ebp
  unsigned __int8 *v5; // esi
  char **result; // eax
  char **v7; // edi

  v4 = *(int **)(a4 + 352);
  if ( sub_100EC4E0(v4 + 20, a3, a1, a2) != 0 && (v4[23] != v4[22] || sub_100EB580(v4 + 20) != 0) )
  {
    *(_BYTE *)v4[23]++ = 0;
    v5 = (unsigned __int8 *)v4[24];
    if ( v5 != nullptr )
    {
      result = (char **)sub_100EB2C0(v4 + 5, v5, 0x18u);
      v7 = result;
      if ( result != nullptr )
      {
        if ( *result != (char *)v5 )
        {
          v4[23] = v4[24];
          return result;
        }
        v4[24] = v4[23];
        if ( sub_100EBE90(a4, result) != 0 )
          return v7;
      }
    }
  }
  return nullptr;
}
