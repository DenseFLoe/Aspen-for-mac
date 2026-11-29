# ascsimserver.dll 静态复验

实装原件 SHA-256 为 `e3d2729a41650bbc8d885d556b94899ce569fba364cc4afb8a26ebb610227795`。独立复跑核对了 12 个候选成员、5 项资源和两段叶函数，复核另核对 W2 入口、612 条异常表记录及四个标准 COM 包装入口。

仍需补齐正常仿真实现、类工厂到对象接口的映射、返回路径、异常和清理语义，并从空目录复现完整候选。 整件静态验收未通过。

冻结证据 ZIP SHA-256 为 `16ed0766e3304e3202cd0cdef626c74f1e3ad38cc4e62a84f3cc7b64e3d24b53`。独立复核报告 SHA-256 为 `955ffdee5a390e2baf6edf97e6242fa223e5b36e42f5b1c2261504bd280d9204`。 工具证据见 [Issue #523](https://github.com/DenseFLoe/Aspen-for-mac/issues/523)。
