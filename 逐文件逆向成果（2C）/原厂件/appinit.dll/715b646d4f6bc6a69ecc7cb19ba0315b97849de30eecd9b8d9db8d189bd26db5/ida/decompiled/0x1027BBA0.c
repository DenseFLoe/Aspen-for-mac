int __stdcall sub_1027BBA0(size_t *a1, char *Dst, size_t DstSizeInBytes, wchar_t *Src, size_t MaxCountInBytes)
{
  char *v5; // eax
  size_t PtNumOfCharConverted; // [esp+Ch] [ebp-4h] BYREF

  PtNumOfCharConverted = 0;
  if ( a1 != nullptr )
    *a1 = 0;
  if ( Src == nullptr )
    return 0;
  v5 = Dst;
  if ( Dst == nullptr && DstSizeInBytes != 0 )
    return 0;
  if ( MaxCountInBytes != -1 )
  {
    if ( MaxCountInBytes > DstSizeInBytes )
      return 0;
    if ( MaxCountInBytes != DstSizeInBytes )
      goto LABEL_11;
    if ( DstSizeInBytes <= wcslen(Src) )
      return 0;
    v5 = Dst;
  }
LABEL_11:
  if ( wcstombs_s(&PtNumOfCharConverted, v5, DstSizeInBytes, Src, MaxCountInBytes) != 0 )
    return 0;
  if ( a1 != nullptr )
    *a1 = PtNumOfCharConverted;
  return 1;
}
