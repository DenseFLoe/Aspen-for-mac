int __acrt_initialize_sse2()
{
  __use_sse2_mathfcns = IsProcessorFeaturePresent(0xAu);
  return 0;
}
