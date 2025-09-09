find_package(Vulkan REQUIRED)

add_subdirectory(glm)
#add_subdirectory(vma)
add_subdirectory(fastgltf)
add_subdirectory(sdl EXCLUDE_FROM_ALL)
add_subdirectory(vk-bootstrap)

#add_library(vk-bootstrap STATIC)
#target_sources(vk-bootstrap PRIVATE
#  vk-bootstrap/src/VkBootstrap.h
#  vk-bootstrap/src/VkBootstrap.cpp
#  )
#target_include_directories(vk-bootstrap PUBLIC vkbootstrap)
#target_link_libraries(vk-bootstrap PUBLIC Vulkan::Vulkan $<$<BOOL:UNIX>:${CMAKE_DL_LIBS}>)
#set_property(TARGET vk-bootstrap PROPERTY CXX_STANDARD 20)

add_library(stb_image INTERFACE)
target_include_directories(stb_image INTERFACE stb_image)

add_library(imgui STATIC)
target_include_directories(imgui PUBLIC imgui)
target_sources(imgui PRIVATE 
  imgui/imgui.h
  imgui/imgui.cpp
  imgui/imgui_demo.cpp
  imgui/imgui_draw.cpp
  imgui/imgui_widgets.cpp
  imgui/imgui_tables.cpp
  imgui/backends/imgui_impl_vulkan.cpp
  imgui/backends/imgui_impl_sdl2.cpp
  )
target_link_libraries(imgui PUBLIC Vulkan::Vulkan SDL2::SDL2)

