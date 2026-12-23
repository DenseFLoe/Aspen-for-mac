size_t __cdecl sub_10245140(void *Src, size_t Size, void *a3, _DWORD *a4)
{
  size_t v4; // ebx
  size_t v5; // edi
  void *v6; // eax
  char v7; // dl
  size_t v8; // ecx
  _BYTE v10[256]; // [esp+Ch] [ebp-108h] BYREF
  size_t v11; // [esp+10Ch] [ebp-8h]
  size_t v12; // [esp+110h] [ebp-4h]

  if ( Src == nullptr )
    return 0;
  v4 = Size;
  if ( Size == 0 )
    return 0;
  if ( a3 == nullptr )
    a3 = &unk_103D74B8;
  v11 = 16 - (Size & 0xF);
  v5 = v11 + Size + 16;
  v12 = v11 + Size;
  v6 = malloc(v5);
  *a4 = v6;
  if ( v6 == nullptr )
    return 0;
  sub_10238510((int)v6, 0x10u);
  if ( v12 < Size )
    v4 = v12;
  memmove((void *)(*a4 + 16), Src, v4);
  v7 = v11;
  v8 = v5 - v11;
  if ( v5 >= v11 )
  {
    do
    {
      *(_BYTE *)(v8 + *a4) = v7;
      ++v8;
    }
    while ( v8 < v5 );
  }
  sub_10257C90(v10, a3, *a4);
  sub_10257BD0(v10, *a4 + 16, v12);
  return v5;
}
