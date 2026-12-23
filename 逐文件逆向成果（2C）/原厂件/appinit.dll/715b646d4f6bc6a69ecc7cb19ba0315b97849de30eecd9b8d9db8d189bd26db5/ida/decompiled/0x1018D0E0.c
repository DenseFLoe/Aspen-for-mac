int __cdecl sub_1018D0E0(const char *a1, int a2, int a3, int a4, int a5, _DWORD *a6, int a7, char *a8)
{
  int result; // eax
  void ***v9; // ebx
  CHAR *v10; // edx
  int v11; // ecx
  void ***v12; // edi
  int v13; // ecx
  char *v14; // esi
  signed int v15; // ebp
  int v16; // ebx
  _BYTE *v17; // eax
  signed int i; // edx
  void ***Block; // [esp+4h] [ebp-50h]
  signed int Size; // [esp+Ch] [ebp-48h]
  int v21; // [esp+10h] [ebp-44h]
  _BYTE Src[64]; // [esp+14h] [ebp-40h] BYREF

  v21 = 1;
  Size = sub_101425F0((int)a6);
  if ( Size < 0 )
    return 0;
  result = (int)sub_1017D4B0();
  v9 = (void ***)result;
  Block = (void ***)result;
  if ( result != 0 )
  {
    v10 = (CHAR *)a1;
    if ( a1 != nullptr )
    {
      v11 = a2;
      if ( a2 == -1 )
        v11 = strlen(a1);
    }
    else
    {
      v10 = (CHAR *)Default;
      v11 = 0;
    }
    if ( sub_1017D660(v9, v10, v11, a6, nullptr) && (v12 = sub_1017D4B0()) != nullptr )
    {
      v13 = a7;
      if ( a7 != 0 )
      {
        v14 = a8;
        while ( 1 )
        {
          v15 = v13;
          if ( v13 > Size )
            v15 = Size;
          if ( sub_1017D360((int)v12, v9) == 0
            || sub_1017D850(v12) == 0
            || sub_1017D850(v12) == 0
            || !sub_1017D5E0((int)v12, (int)Src, nullptr) )
          {
            sub_1017D440(v12);
            sub_1017D440(v9);
            return 0;
          }
          memmove(v14, Src, v15);
          v16 = 1;
          if ( a5 > 1 )
            break;
LABEL_28:
          v9 = Block;
          v13 = a7 - v15;
          v14 += v15;
          a7 = v13;
          ++v21;
          a8 = v14;
          if ( v13 == 0 )
            goto LABEL_29;
        }
        while ( sub_1017D360((int)v12, Block) != 0
             && sub_1017D850(v12) != 0
             && sub_1017D5E0((int)v12, (int)Src, nullptr) )
        {
          if ( v15 > 0 )
          {
            v17 = v14;
            for ( i = v15; i != 0; --i )
            {
              *v17 ^= v17[Src - a8];
              ++v17;
            }
            v14 = a8;
          }
          if ( ++v16 >= a5 )
            goto LABEL_28;
        }
        sub_1017D440(v12);
        sub_1017D440(Block);
        return 0;
      }
      else
      {
LABEL_29:
        sub_1017D440(v12);
        sub_1017D440(v9);
        return 1;
      }
    }
    else
    {
      sub_1017D440(v9);
      return 0;
    }
  }
  return result;
}
