errno_t __cdecl mbstowcs_s(
        size_t *PtNumOfCharConverted,
        wchar_t *DstBuf,
        size_t SizeInWords,
        const char *SrcBuf,
        size_t MaxCount)
{
  return mbstowcs_s_l(PtNumOfCharConverted, DstBuf, SizeInWords, SrcBuf, MaxCount, nullptr);
}
