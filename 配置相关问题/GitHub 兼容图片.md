 

---

## 🛠️ 问题根源解析

1. **语法不兼容**：Obsidian 默认采用独家的 Wiki 链接语法（如 `![[Pasted image ...]]`），而 GitHub 仅支持标准的 Markdown 链接语法（如 `![](images/image.png)`）。
2. **路径不对应**：如果在 Obsidian 里没有指定附件存放文件夹，截图会散落在根目录下，导致同步到 GitHub 后文件树极度混乱，且难以维护。

---

## 🚀 终极解决方案（三步配置法）

### 第一步：建立独立的图片存储文件夹

1. 在 Obsidian 的左侧文件列表中，右键新建一个文件夹，命名为 **`images`**（或 `attachments`）。
2. 点击 Obsidian 左下角的 **设置齿轮** $\\rightarrow$ **文件与链接 (Files and links)**。
3. 找到 **附件默认存放路径 (Default location for new attachments)**，将其修改为：
   > **在下方指定的文件夹中 (In the folder specified below)**
4. 在下方弹出的 **文件夹路径 (Folder path)** 中，选择你刚刚创建的 **`images`** 文件夹。

> **效果**：以后在笔记中粘贴任何题目截图，图片都会自动乖乖存入 `images/` 目录，不再弄乱根目录。

### 第二步：开启 Markdown 标准语法，全面兼容 GitHub

依然在 **文件与链接 (Files and links)** 设置页面中：

1. 找到 **使用 Wiki 链接 (Use Wiki links)** 开关：
   * **操作**：彻底**关闭**这个开关（使其从紫色变成**灰色**）。
2. 找到 **内部链接类型 (New link format)** 选项：
   * **操作**：点击下拉菜单，修改为 **`基于仓库根目录的绝对路径 (Absolute path in vault)`**。

> **为什么这样配？**
> * 关闭 Wiki 链接后，Obsidian 粘贴图片时会自动生成标准 Markdown 语法：`![]()`。
> * 选择基于仓库根目录的绝对路径后，图片的底层代码会完美呈现为：`![](images/Pasted%20image%20xxx.png)`。这种标准路径格式与 GitHub 的目录树结构完全一致，**GitHub 网页端即可完美解码并直接显示图片**。

### 第三步：老笔记与存量图片的快速修复指南

针对配置前已经写好、在 GitHub 上无法正常看图的老笔记，采用以下方法修复：

1. **代码修复**：打开老笔记，删掉失效的 `![[Pasted image xxx.png]]` 文本。
2. **重新拖入**：在 Obsidian 左侧列表或本地文件夹中找到那张图片，重新**拖拽或复制粘贴**进笔记。此时由于配置已生效，它会自动变成标准的 `![](images/...)` 格式。
3. **清理根目录**：对于以前散落在仓库根目录下的旧图片，可以直接在 Obsidian 左侧导航栏中，一并框选并**拖入**新建的 `images` 文件夹中，Obsidian 会自动更新相关的引用路径。

---

## 🤖 附：最省心的“停笔即提交”全自动同步配置

既然已经打通了图片的展示链条，配合 `Obsidian Git` 插件的**智能停笔自动同步**，可以实现写完笔记抬手即上传的无感体验。

### 黄金自动化参数配置

点击左侧边栏的 **Git 图标**（或进入插件设置），找到 **`Automatic`（自动同步）** 板块，进行如下配置：

1. **`Auto commit-and-sync interval (minutes)`**：设置为 **`0`**
   * *作用：关闭定时器，避免在冥思苦想写 C++/Java 算法或者写题解时被突如其来的后台同步打断思路。*
2. **`Auto commit-and-sync after stopping file edits`**：**开启（保持紫色）**
   * *作用：核心王牌功能。只要写完代码或笔记，停下键盘不打字（默认空闲数分钟），插件就会自动在后台把新笔记和 `images/` 里的新截图打包 (Commit) 并推送到 GitHub (Push)。*
3. **`Specify branch or time for daily commit and sync`**（每日定点）：**关闭（保持灰色）**
   * *作用：不使用死板的定点提交（如 23:30），防止因提前关电脑而漏交。*

---

## 💡 个人避坑小贴士（必看）

1. **添加 `.gitignore` 防止冲突**：
   在 Obsidian 库的根目录下，创建一个名为 `.gitignore` 的普通文本文件，在里面写入一行：