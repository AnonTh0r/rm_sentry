# 青岛大学未来战队哨兵自瞄

包括裁判系统与导航的串口通信

## 环境配置

### 依赖安装

使用本项目前请执行以下操作：

```bash
rosdep install --from-paths src --ignore-src -r -y --rosdistro humble
```

### 编译项目

```bash
source /opt/ros/humble/setup.bash
colcon build --symlink-install
```

### 串口权限配置

```bash
ls /dev/tty*
sudo chmod 777 /dev/tty*  # 给串口权限
```

## 启动项目

> **注意**：运行每个节点前，都需要新建终端并先执行：
> ```bash
> source install/setup.bash
> ```

### 无硬件模式

```bash
source install/setup.bash
source /opt/ros/humble/setup.bash
ros2 launch rm_vision_bringup vision_bringup.launch.py config:=false
```

### 硬件模式（连接车）

```bash
source install/setup.bash
source /opt/ros/humble/setup.bash
ros2 launch rm_vision_bringup vision_bringup.launch.py hardware:=true
```

## 可视化界面

### Foxglove 安装

```bash
sudo apt install ros-humble-foxglove-bridge
```

### 启动 Foxglove 桥接

**Bash 用户：**
```bash
source install/setup.bash
source /opt/ros/humble/setup.bash 
ros2 launch foxglove_bridge foxglove_bridge_launch.xml port:=8765
```

**Zsh 用户：**
```bash
source install/setup.zsh
source /opt/ros/humble/setup.zsh
ros2 launch foxglove_bridge foxglove_bridge_launch.xml port:=8765
```

## 其他功能

### 相机操作

#### 查看相机帧率
```bash
ros2 topic hz /camera_info
```

#### 相机标定
```bash
source install/setup.sh
ros2 launch hik_camera hik_camera.launch.py
ros2 run camera_calibration cameracalibrator --size 8x11 --square 0.02 image:=/image_raw camera:=/camera
```

### 系统管理

#### 关闭所有节点
```bash
ros2 node killall
```
