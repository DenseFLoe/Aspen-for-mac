int __stdcall sub_1027A910(size_t *a1, wchar_t *DstBuf, size_t SizeInWords, char *SrcBuf, size_t MaxCount)
{
  size_t PtNumOfCharConverted; // [esp+4h] [ebp-4h] BYREF

  PtNumOfCharConverted = 0;
  if ( a1 != nullptr )
    *a1 = 0;
  if ( SrcBuf == nullptr
    || DstBuf == nullptr && SizeInWords != 0
    || MaxCount != -1 && MaxCount > 2 * SizeInWords - 1
    || mbstowcs_s(&PtNumOfCharConverted, DstBuf, SizeInWords, SrcBuf, MaxCount) != 0 )
  {
    return 0;
  }
  if ( a1 != nullptr )
    *a1 = PtNumOfCharConverted;
  return 1;
}
