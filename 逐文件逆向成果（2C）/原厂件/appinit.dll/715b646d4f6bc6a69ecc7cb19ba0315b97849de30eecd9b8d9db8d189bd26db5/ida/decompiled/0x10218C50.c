_DWORD *__thiscall sub_10218C50(_DWORD *this, int *a2, unsigned int a3, size_t Size)
{
  int v5; // [esp+14h] [ebp-1Ch]
  size_t *v6; // [esp+1Ch] [ebp-14h]
  size_t v7; // [esp+20h] [ebp-10h] BYREF
  size_t v8; // [esp+24h] [ebp-Ch] BYREF
  int *v9; // [esp+28h] [ebp-8h]
  size_t Sizea; // [esp+40h] [ebp+10h]

  if ( a2[4] < a3 )
    unknown_libname_24();
  v7 = Size;
  v8 = a2[4] - a3;
  if ( v8 >= Size )
    v6 = &v7;
  else
    v6 = &v8;
  Sizea = *v6;
  v9 = a2;
  v5 = (int)a2;
  if ( (unsigned int)a2[5] >= 0x10 )
    v5 = *v9;
  return std::string::assign(this, (void *)(a3 + v5), Sizea);
}
