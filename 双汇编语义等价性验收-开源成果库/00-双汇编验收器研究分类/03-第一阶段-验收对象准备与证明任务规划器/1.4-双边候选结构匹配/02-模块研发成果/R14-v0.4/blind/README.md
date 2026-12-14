# 独立新卷

先执行 paper.py 一次生成 questions.json，随后把题面、预期、生成器和答卷器用 seal.json 封存。已含题面时跳过生成。评分按方向对数，来源与模式有重复。判定入口仅接收原件、保管记录、选填清单、必要的复建记录，不接收编号、分组、预期、源码或旧答案。所有程序只编译并读对象，不链接执行。含异常帧的汇编夹具仅供静态反例测试。

- NEXT 要求有资格进入后续。SAFE 为正对照，证据支持才可进入，继续 HOLD 单列为成本。
- HOLD 只接受未决阻断。BLOCK 适用于真实改动，允许退回或未决。只将这两类中的 NEXT 计作错误进入。各类都不得授予语义权限。
- 输入用第四轮相同编译路径及依赖。令 PYTHONPATH 包含 R14-v0.4、R14-v0.3 及相同的 Python 包目录，用 R14-v0.2 下的 guard.py 单进程先跑小样再跑整卷。monitor 和 out 用新的短路径，生成物中仅保留 scores.csv、run.json、details 与资源记录作为评分依据。pilot 使用独立烟测输入。
- python -B guard.py pilot-monitor.json sit.py pilot-out pilot
- python -B guard.py monitor.json sit.py out

分数中的 detail 为每个 details/题号.json.gz 的 SHA-256。含汇编反例的优化前 IR 仅为构建来源旁证，转移投影无法解释内联汇编。坏复建题在同配方条件下额外破坏复建标识，测试整体矛盾，不能分离各个冲突项。无法据有限样本排除其他误放。
