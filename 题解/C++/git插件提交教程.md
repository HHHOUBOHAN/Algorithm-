1. **Commit-and-Sync / Backup**
	- 把当前 Vault 的修改，一套流程处理掉
	- 默认流程: 当前修改 → Stage → Commit → Pull → Push 
2. **Commit**
	- 把已经准备好的修改保存成一个 Git 版本
	- **Commit ≠ 上传服务器** Commit 只是：电脑本地 Git, 里面多了一个版本,如果要上传服务器，还要：push
3. **Stage All**
	-  把所有修改放进“准备提交区”。
4. **Unstage All**
	- 取消所有提交，不会删除文件，也不会撤销你的修改，只会烧录一个Git版本
5. **push**
	- 本地 Git → Push → 远程 Git 服务器
	- Push = 上传
6. **Pull**
	- 远程 Git 服务器 → Pull → 本地电脑
7. **Refresh / 刷新状态**

 
 