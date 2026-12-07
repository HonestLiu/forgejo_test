# forgejo-action-test

用于测试 Forgejo Actions（act_runner，Ubuntu）的简单 C 语言项目。

## 构建与运行

```sh
make        # 编译 app 和 test
make run    # 运行主程序
make test   # 运行单元测试
make clean  # 清理
```

## CI

工作流位于 `.forgejo/workflows/ci.yml`，推送到仓库后会自动触发：

1. 检出代码
2. 打印环境信息（uname / gcc / make 版本）
3. `make` 编译
4. `make run` 运行程序
5. `make test` 运行测试
