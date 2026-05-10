# 设置系统名称和处理器架构
set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_SYSTEM_PROCESSOR arm)

# 指定交叉编译器前缀和具体编译器
set(TOOLCHAIN_PREFIX arm-none-eabi-)
set(CMAKE_C_COMPILER ${TOOLCHAIN_PREFIX}gcc)
set(CMAKE_ASM_COMPILER ${CMAKE_C_COMPILER})

# 编译选项（-mcpu=cortex-m3 是针对F103的）
set(ARCH_FLAGS "-mcpu=cortex-m3 -mthumb -mthumb-interwork")
set(CMAKE_C_FLAGS_INIT "${ARCH_FLAGS} -ffunction-sections -fdata-sections -Wall -Os")

# 链接选项
set(CMAKE_EXE_LINKER_FLAGS_INIT "-Wl,--gc-sections -Wl,-Map=${PROJECT_NAME}.map")

# 禁止尝试链接标准系统库（因为是裸机环境）
set(CMAKE_C_STANDARD_LIBRARIES "")