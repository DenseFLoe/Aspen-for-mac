int __cdecl mbtowc(wchar_t *DstCh, const char *SrcCh, size_t SrcSizeInBytes)
{
  return mbtowc_l(DstCh, SrcCh, SrcSizeInBytes, nullptr);
}
