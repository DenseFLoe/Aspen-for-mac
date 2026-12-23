void __cdecl __dcrt_lowio_initialize_console_output()
{
  __dcrt_lowio_console_output_handle = CreateFileW(L"CONOUT$", 0x40000000u, 3u, nullptr, 3u, 0, nullptr);
}
