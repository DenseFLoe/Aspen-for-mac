unsigned int __thiscall sub_102193B0(_DWORD *this, char *Str, unsigned int a3)
{
  size_t Size; // [esp+4h] [ebp-1Ch]
  _BYTE *v6; // [esp+10h] [ebp-10h]

  Size = strlen(Str);
  v6 = this;
  if ( *(this + 5) >= 0x10u )
    v6 = (_BYTE *)*this;
  return sub_10212A50(v6, *(this + 4), a3, Str, Size);
}
