# 2026-03-07T21:08:17.239054200
import vitis

client = vitis.create_client()
client.set_workspace(path="gpio")

platform = client.create_platform_component(name = "gpio",hw_design = "$COMPONENT_LOCATION/../../../vivado/Gpio/Gpio_wrapper.xsa",os = "standalone",cpu = "microblaze_riscv_0",domain_name = "standalone_microblaze_riscv_0")

comp = client.create_app_component(name="led_blink",platform = "$COMPONENT_LOCATION/../gpio/export/gpio/gpio.xpfm",domain = "standalone_microblaze_riscv_0")

platform = client.get_component(name="gpio")
status = platform.build()

status = platform.build()

comp = client.get_component(name="led_blink")
comp.build()

status = platform.build()

comp = client.get_component(name="xgpio_example")
comp.build()

