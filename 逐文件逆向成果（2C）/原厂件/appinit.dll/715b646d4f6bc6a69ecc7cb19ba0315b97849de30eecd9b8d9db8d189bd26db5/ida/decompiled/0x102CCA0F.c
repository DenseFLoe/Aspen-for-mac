// attributes: thunk
PSLIST_ENTRY __stdcall InterlockedPushEntrySList(PSLIST_HEADER ListHead, PSLIST_ENTRY ListEntry)
{
  return __imp_InterlockedPushEntrySList(ListHead, ListEntry);
}
