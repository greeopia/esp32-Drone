idf_component_register(
    SRCS "sketch.cpp" "drivers.cpp"
    INCLUDE_DIRS "."
    REQUIRES arduino-esp32 mavlink nvs_flash
)

set(idf_version "${IDF_VERSION_MAJOR}.${IDF_VERSION_MINOR}.${IDF_VERSION_PATCH}")
if(idf_version VERSION_EQUAL "5.4.1")
    # ESP-IDF 5.4.1 exposes this HAL helper under its newer name.
    idf_component_get_property(arduino_component_lib espressif__arduino-esp32 COMPONENT_LIB)
    target_compile_definitions(
        ${arduino_component_lib}
        PRIVATE i2c_ll_slave_set_fifo_mode=i2c_ll_enable_fifo_mode
    )
endif()

target_compile_options(
    ${COMPONENT_LIB}
    PRIVATE
    -Wno-error=comment
    -Wno-error=maybe-uninitialized
    -Wno-error=overloaded-virtual
    -Wno-error=reorder
)
