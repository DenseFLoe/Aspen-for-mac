unsigned int __thiscall sub_1021FD70(_DWORD *this, char *Str, unsigned int a3)
{
  size_t Size; // [esp+4h] [ebp-1Ch]
  int v6; // [esp+10h] [ebp-10h]

  Size = strlen(Str);
  v6 = (int)this;
  if ( *(this + 5) >= 0x10u )
    v6 = *this;
  return sub_10212640(v6, *(this + 4), a3, Str, Size);
}
