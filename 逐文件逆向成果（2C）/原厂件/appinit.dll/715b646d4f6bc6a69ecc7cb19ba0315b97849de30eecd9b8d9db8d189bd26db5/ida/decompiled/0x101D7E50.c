size_t __cdecl sub_101D7E50(int a1, void *Src, size_t Size)
{
  int v4; // ebp
  int *v5; // ebx
  int v7; // eax
  _QWORD *v8; // ecx
  int v9; // [esp+14h] [ebp+4h]

  v4 = -1;
  v5 = *(int **)(a1 + 36);
  if ( Src != nullptr )
  {
    if ( (*(_DWORD *)(a1 + 24) & 0x200) != 0 )
    {
      sub_100F7360(32, 117, 126, (int)"crypto\\bio\\bss_mem.c", 220);
      return -1;
    }
    else
    {
      sub_101481D0(a1, 15);
      if ( Size != 0 )
      {
        v9 = *(_DWORD *)v5[1];
        sub_101D83F0(a1);
        if ( sub_1018A930(*v5, v9 + Size) != 0 )
        {
          memmove((void *)(v9 + *(_DWORD *)(*v5 + 4)), Src, Size);
          v7 = *v5;
          v8 = (_QWORD *)v5[1];
          *v8 = *(_QWORD *)*v5;
          v8[1] = *(_QWORD *)(v7 + 8);
          return Size;
        }
        return v4;
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    sub_100F7360(32, 117, 115, (int)"crypto\\bio\\bss_mem.c", 216);
    return -1;
  }
}
