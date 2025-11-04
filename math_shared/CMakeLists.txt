add_library(MathHelper SHARED)

target_sources(MathHelper PRIVATE src/VecHelper.cpp
include/Dll.h
include/Vec.h)

target_compile_definitions(MathHelper PRIVATE MY_EXPORT)
target_include_directories(MathHelper PUBLIC include)
