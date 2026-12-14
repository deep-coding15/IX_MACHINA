################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/Drive.c \
../src/EV3_map_library.c \
../src/HLMain.c \
../src/kcg_consts.c \
../src/kcg_types.c \
../src/main.c 

C_DEPS += \
./src/Drive.d \
./src/EV3_map_library.d \
./src/HLMain.d \
./src/kcg_consts.d \
./src/kcg_types.d \
./src/main.d 

OBJS += \
./src/Drive.o \
./src/EV3_map_library.o \
./src/HLMain.o \
./src/kcg_consts.o \
./src/kcg_types.o \
./src/main.o 


# Each subdirectory must supply rules for building sources it contributes
src/%.o: ../src/%.c src/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: Cross ARM C Compiler'
	arm-none-linux-gnueabi-gcc -mcpu=arm9 -marm -O0 -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -Wall  -g3 -IC:/ev3/API -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -c -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-src

clean-src:
	-$(RM) ./src/Drive.d ./src/Drive.o ./src/EV3_map_library.d ./src/EV3_map_library.o ./src/HLMain.d ./src/HLMain.o ./src/kcg_consts.d ./src/kcg_consts.o ./src/kcg_types.d ./src/kcg_types.o ./src/main.d ./src/main.o

.PHONY: clean-src

