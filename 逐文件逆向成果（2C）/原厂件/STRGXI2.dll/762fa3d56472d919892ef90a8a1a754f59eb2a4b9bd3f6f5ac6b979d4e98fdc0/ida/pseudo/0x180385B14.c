void __fastcall freeptd(_QWORD *Block)
{
  DWORD v2; // ecx
  _QWORD *Value; // rax

  v2 = dword_1804D7208;
  if ( dword_1804D7208 != -1 )
  {
    if ( Block == nullptr )
    {
      Value = _crtFlsGetValue(dword_1804D7208);
      v2 = dword_1804D7208;
      Block = Value;
    }
    _crtFlsSetValue(v2, nullptr);
    freefls(Block);
  }
}
