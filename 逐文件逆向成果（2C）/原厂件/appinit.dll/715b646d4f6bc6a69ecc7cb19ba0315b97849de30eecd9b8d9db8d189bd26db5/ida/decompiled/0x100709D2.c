void __cdecl sub_100709D2(_DWORD *a1, void *Src, size_t Size)
{
  int v4; // ebp
  size_t v5; // eax
  size_t v6; // edi
  char *v7; // eax
  int v8; // [esp+8h] [ebp+4h]

  if ( a1 != nullptr )
  {
    v4 = a1[2];
    if ( v4 != 0 )
    {
      if ( *(_DWORD *)(v4 + 4) != 0 )
      {
        if ( v4 == a1[5] )
        {
          v5 = a1[6];
LABEL_9:
          v6 = v5 + Size;
          v8 = v5;
          v7 = (char *)sub_10014621(*(void **)(v4 + 4), v5 + Size + 1);
          *(_DWORD *)(v4 + 4) = v7;
          memmove(&v7[v8], Src, Size);
          *(_BYTE *)(v8 + *(_DWORD *)(v4 + 4) + Size) = 0;
          a1[6] = v6;
          return;
        }
        v5 = strlen(*(const char **)(v4 + 4));
      }
      else
      {
        v5 = 0;
      }
      a1[5] = v4;
      goto LABEL_9;
    }
  }
}
