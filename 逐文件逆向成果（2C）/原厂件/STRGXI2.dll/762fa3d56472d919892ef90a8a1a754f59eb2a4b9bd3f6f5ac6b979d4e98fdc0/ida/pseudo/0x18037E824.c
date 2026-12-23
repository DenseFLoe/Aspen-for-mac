HANDLE __fastcall createThread(
        struct _SECURITY_ATTRIBUTES *a1,
        unsigned int a2,
        void *a3,
        DWORD dwCreationFlags,
        DWORD *lpThreadId)
{
  return CreateThread(a1, a2, threadstartex, a3, dwCreationFlags, lpThreadId);
}
