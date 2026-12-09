#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001FA2B8
// Address: 0x1fa2b8 - 0x1fa848
void sub_001FA2B8_0x1fa2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA2B8_0x1fa2b8");
#endif

    ctx->pc = 0x1fa2b8u;

    // 0x1fa2b8: 0x240c0008  addiu       $t4, $zero, 0x8
    ctx->pc = 0x1fa2b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1fa2bc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa2bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa2c0: 0xa1cc9950  sb          $t4, -0x66B0($t6)
    ctx->pc = 0x1fa2c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459950u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459950u, _value); } while (0);
    // 0x1fa2c4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa2c4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa2c8: 0xa1ac9951  sb          $t4, -0x66AF($t5)
    ctx->pc = 0x1fa2c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459951u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459951u, _value); } while (0);
    // 0x1fa2cc: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1fa2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1fa2d0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa2d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa2d4: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1fa2d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fa2d8: 0xa1cc9952  sb          $t4, -0x66AE($t6)
    ctx->pc = 0x1fa2d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459952u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459952u, _value); } while (0);
    // 0x1fa2dc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa2dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa2e0: 0xa1ac9953  sb          $t4, -0x66AD($t5)
    ctx->pc = 0x1fa2e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459953u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459953u, _value); } while (0);
    // 0x1fa2e4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa2e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa2e8: 0xa1cc9954  sb          $t4, -0x66AC($t6)
    ctx->pc = 0x1fa2e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459954u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459954u, _value); } while (0);
    // 0x1fa2ec: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa2ecu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa2f0: 0xa1ac9955  sb          $t4, -0x66AB($t5)
    ctx->pc = 0x1fa2f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459955u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459955u, _value); } while (0);
    // 0x1fa2f4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa2f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa2f8: 0xa1cc9956  sb          $t4, -0x66AA($t6)
    ctx->pc = 0x1fa2f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459956u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459956u, _value); } while (0);
    // 0x1fa2fc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa2fcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa300: 0xa1ac9957  sb          $t4, -0x66A9($t5)
    ctx->pc = 0x1fa300u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459957u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459957u, _value); } while (0);
    // 0x1fa304: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa304u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa308: 0xa1cc9958  sb          $t4, -0x66A8($t6)
    ctx->pc = 0x1fa308u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459958u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459958u, _value); } while (0);
    // 0x1fa30c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa30cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa310: 0xa1ac9959  sb          $t4, -0x66A7($t5)
    ctx->pc = 0x1fa310u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459959u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459959u, _value); } while (0);
    // 0x1fa314: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa314u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa318: 0xa1cc995a  sb          $t4, -0x66A6($t6)
    ctx->pc = 0x1fa318u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45995Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45995Au, _value); } while (0);
    // 0x1fa31c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa31cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa320: 0xa1ac995b  sb          $t4, -0x66A5($t5)
    ctx->pc = 0x1fa320u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45995Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45995Bu, _value); } while (0);
    // 0x1fa324: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa324u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa328: 0xa1cc995c  sb          $t4, -0x66A4($t6)
    ctx->pc = 0x1fa328u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45995Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45995Cu, _value); } while (0);
    // 0x1fa32c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa32cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa330: 0xa1ac995d  sb          $t4, -0x66A3($t5)
    ctx->pc = 0x1fa330u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45995Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45995Du, _value); } while (0);
    // 0x1fa334: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa334u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa338: 0xa1cc995e  sb          $t4, -0x66A2($t6)
    ctx->pc = 0x1fa338u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45995Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45995Eu, _value); } while (0);
    // 0x1fa33c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa33cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa340: 0xa1ac995f  sb          $t4, -0x66A1($t5)
    ctx->pc = 0x1fa340u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45995Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45995Fu, _value); } while (0);
    // 0x1fa344: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa344u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa348: 0xa1cc9960  sb          $t4, -0x66A0($t6)
    ctx->pc = 0x1fa348u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459960u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459960u, _value); } while (0);
    // 0x1fa34c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa34cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa350: 0xa1ac9961  sb          $t4, -0x669F($t5)
    ctx->pc = 0x1fa350u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459961u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459961u, _value); } while (0);
    // 0x1fa354: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa354u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa358: 0xa1cc9962  sb          $t4, -0x669E($t6)
    ctx->pc = 0x1fa358u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459962u, _value); } while (0);
    // 0x1fa35c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa35cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa360: 0xa1ac9963  sb          $t4, -0x669D($t5)
    ctx->pc = 0x1fa360u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459963u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459963u, _value); } while (0);
    // 0x1fa364: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa364u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa368: 0xa1cc9964  sb          $t4, -0x669C($t6)
    ctx->pc = 0x1fa368u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459964u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459964u, _value); } while (0);
    // 0x1fa36c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa36cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa370: 0xa1ac9965  sb          $t4, -0x669B($t5)
    ctx->pc = 0x1fa370u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459965u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459965u, _value); } while (0);
    // 0x1fa374: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa374u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa378: 0xa1cc9966  sb          $t4, -0x669A($t6)
    ctx->pc = 0x1fa378u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459966u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459966u, _value); } while (0);
    // 0x1fa37c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa37cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa380: 0xa1ac9967  sb          $t4, -0x6699($t5)
    ctx->pc = 0x1fa380u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459967u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459967u, _value); } while (0);
    // 0x1fa384: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa384u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa388: 0xa1cc9968  sb          $t4, -0x6698($t6)
    ctx->pc = 0x1fa388u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459968u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459968u, _value); } while (0);
    // 0x1fa38c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa38cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa390: 0xa1ac9969  sb          $t4, -0x6697($t5)
    ctx->pc = 0x1fa390u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x459969u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459969u, _value); } while (0);
    // 0x1fa394: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa394u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa398: 0xa1cc996a  sb          $t4, -0x6696($t6)
    ctx->pc = 0x1fa398u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45996Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45996Au, _value); } while (0);
    // 0x1fa39c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa39cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3a0: 0xa1ac996b  sb          $t4, -0x6695($t5)
    ctx->pc = 0x1fa3a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45996Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45996Bu, _value); } while (0);
    // 0x1fa3a4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3a8: 0xa1cc996c  sb          $t4, -0x6694($t6)
    ctx->pc = 0x1fa3a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45996Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45996Cu, _value); } while (0);
    // 0x1fa3ac: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa3acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3b0: 0xa1ac996d  sb          $t4, -0x6693($t5)
    ctx->pc = 0x1fa3b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45996Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45996Du, _value); } while (0);
    // 0x1fa3b4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa3b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3b8: 0xa1cc996e  sb          $t4, -0x6692($t6)
    ctx->pc = 0x1fa3b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45996Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45996Eu, _value); } while (0);
    // 0x1fa3bc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa3bcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3c0: 0xa1ac996f  sb          $t4, -0x6691($t5)
    ctx->pc = 0x1fa3c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x45996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45996Fu, _value); } while (0);
    // 0x1fa3c4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa3c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3c8: 0xa1cf9970  sb          $t7, -0x6690($t6)
    ctx->pc = 0x1fa3c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459970u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459970u, _value); } while (0);
    // 0x1fa3cc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa3ccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3d0: 0xa1af9971  sb          $t7, -0x668F($t5)
    ctx->pc = 0x1fa3d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459971u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459971u, _value); } while (0);
    // 0x1fa3d4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa3d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3d8: 0xa1cf9972  sb          $t7, -0x668E($t6)
    ctx->pc = 0x1fa3d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459972u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459972u, _value); } while (0);
    // 0x1fa3dc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa3dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3e0: 0xa1af9973  sb          $t7, -0x668D($t5)
    ctx->pc = 0x1fa3e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459973u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459973u, _value); } while (0);
    // 0x1fa3e4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3e8: 0xa1cf9974  sb          $t7, -0x668C($t6)
    ctx->pc = 0x1fa3e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459974u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459974u, _value); } while (0);
    // 0x1fa3ec: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa3ecu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3f0: 0xa1af9975  sb          $t7, -0x668B($t5)
    ctx->pc = 0x1fa3f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459975u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459975u, _value); } while (0);
    // 0x1fa3f4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa3f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa3f8: 0xa1cf9976  sb          $t7, -0x668A($t6)
    ctx->pc = 0x1fa3f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459976u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459976u, _value); } while (0);
    // 0x1fa3fc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa3fcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa400: 0xa1af9977  sb          $t7, -0x6689($t5)
    ctx->pc = 0x1fa400u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459977u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459977u, _value); } while (0);
    // 0x1fa404: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa404u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa408: 0xa1cf9978  sb          $t7, -0x6688($t6)
    ctx->pc = 0x1fa408u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459978u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459978u, _value); } while (0);
    // 0x1fa40c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa40cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa410: 0xa1af9979  sb          $t7, -0x6687($t5)
    ctx->pc = 0x1fa410u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459979u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459979u, _value); } while (0);
    // 0x1fa414: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa414u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa418: 0xa1cf997a  sb          $t7, -0x6686($t6)
    ctx->pc = 0x1fa418u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45997Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45997Au, _value); } while (0);
    // 0x1fa41c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa41cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa420: 0xa1af997b  sb          $t7, -0x6685($t5)
    ctx->pc = 0x1fa420u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45997Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45997Bu, _value); } while (0);
    // 0x1fa424: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa424u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa428: 0xa1cf997c  sb          $t7, -0x6684($t6)
    ctx->pc = 0x1fa428u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45997Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45997Cu, _value); } while (0);
    // 0x1fa42c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa42cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa430: 0xa1af997d  sb          $t7, -0x6683($t5)
    ctx->pc = 0x1fa430u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45997Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45997Du, _value); } while (0);
    // 0x1fa434: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa434u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa438: 0xa1cf997e  sb          $t7, -0x6682($t6)
    ctx->pc = 0x1fa438u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45997Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45997Eu, _value); } while (0);
    // 0x1fa43c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa43cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa440: 0xa1af997f  sb          $t7, -0x6681($t5)
    ctx->pc = 0x1fa440u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45997Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45997Fu, _value); } while (0);
    // 0x1fa444: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa444u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa448: 0xa1cf9980  sb          $t7, -0x6680($t6)
    ctx->pc = 0x1fa448u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459980u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459980u, _value); } while (0);
    // 0x1fa44c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa44cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa450: 0xa1af9981  sb          $t7, -0x667F($t5)
    ctx->pc = 0x1fa450u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459981u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459981u, _value); } while (0);
    // 0x1fa454: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa454u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa458: 0xa1cf9982  sb          $t7, -0x667E($t6)
    ctx->pc = 0x1fa458u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459982u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459982u, _value); } while (0);
    // 0x1fa45c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa45cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa460: 0xa1af9983  sb          $t7, -0x667D($t5)
    ctx->pc = 0x1fa460u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459983u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459983u, _value); } while (0);
    // 0x1fa464: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa464u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa468: 0xa1cf9984  sb          $t7, -0x667C($t6)
    ctx->pc = 0x1fa468u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459984u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459984u, _value); } while (0);
    // 0x1fa46c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa46cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa470: 0xa1af9985  sb          $t7, -0x667B($t5)
    ctx->pc = 0x1fa470u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459985u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459985u, _value); } while (0);
    // 0x1fa474: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa474u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa478: 0xa1cf9986  sb          $t7, -0x667A($t6)
    ctx->pc = 0x1fa478u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459986u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459986u, _value); } while (0);
    // 0x1fa47c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa47cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa480: 0xa1af9987  sb          $t7, -0x6679($t5)
    ctx->pc = 0x1fa480u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459987u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459987u, _value); } while (0);
    // 0x1fa484: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa484u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa488: 0xa1cf9988  sb          $t7, -0x6678($t6)
    ctx->pc = 0x1fa488u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459988u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459988u, _value); } while (0);
    // 0x1fa48c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa48cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa490: 0xa1af9989  sb          $t7, -0x6677($t5)
    ctx->pc = 0x1fa490u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459989u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459989u, _value); } while (0);
    // 0x1fa494: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa494u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa498: 0xa1cf998a  sb          $t7, -0x6676($t6)
    ctx->pc = 0x1fa498u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45998Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45998Au, _value); } while (0);
    // 0x1fa49c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa49cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4a0: 0xa1af998b  sb          $t7, -0x6675($t5)
    ctx->pc = 0x1fa4a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45998Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45998Bu, _value); } while (0);
    // 0x1fa4a4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa4a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4a8: 0xa1cf998c  sb          $t7, -0x6674($t6)
    ctx->pc = 0x1fa4a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45998Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45998Cu, _value); } while (0);
    // 0x1fa4ac: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa4acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4b0: 0xa1af998d  sb          $t7, -0x6673($t5)
    ctx->pc = 0x1fa4b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45998Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45998Du, _value); } while (0);
    // 0x1fa4b4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa4b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4b8: 0xa1cf998e  sb          $t7, -0x6672($t6)
    ctx->pc = 0x1fa4b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45998Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45998Eu, _value); } while (0);
    // 0x1fa4bc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa4bcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4c0: 0xa1af998f  sb          $t7, -0x6671($t5)
    ctx->pc = 0x1fa4c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45998Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45998Fu, _value); } while (0);
    // 0x1fa4c4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa4c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4c8: 0xa1cf9990  sb          $t7, -0x6670($t6)
    ctx->pc = 0x1fa4c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459990u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459990u, _value); } while (0);
    // 0x1fa4cc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa4ccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4d0: 0xa1af9991  sb          $t7, -0x666F($t5)
    ctx->pc = 0x1fa4d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459991u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459991u, _value); } while (0);
    // 0x1fa4d4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4d8: 0xa1cf9992  sb          $t7, -0x666E($t6)
    ctx->pc = 0x1fa4d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459992u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459992u, _value); } while (0);
    // 0x1fa4dc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa4dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4e0: 0xa1af9993  sb          $t7, -0x666D($t5)
    ctx->pc = 0x1fa4e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459993u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459993u, _value); } while (0);
    // 0x1fa4e4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa4e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4e8: 0xa1cf9994  sb          $t7, -0x666C($t6)
    ctx->pc = 0x1fa4e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459994u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459994u, _value); } while (0);
    // 0x1fa4ec: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa4ecu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4f0: 0xa1af9995  sb          $t7, -0x666B($t5)
    ctx->pc = 0x1fa4f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459995u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459995u, _value); } while (0);
    // 0x1fa4f4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa4f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa4f8: 0xa1cf9996  sb          $t7, -0x666A($t6)
    ctx->pc = 0x1fa4f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459996u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459996u, _value); } while (0);
    // 0x1fa4fc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa4fcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa500: 0xa1af9997  sb          $t7, -0x6669($t5)
    ctx->pc = 0x1fa500u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459997u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459997u, _value); } while (0);
    // 0x1fa504: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa504u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa508: 0xa1cf9998  sb          $t7, -0x6668($t6)
    ctx->pc = 0x1fa508u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459998u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459998u, _value); } while (0);
    // 0x1fa50c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa50cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa510: 0xa1af9999  sb          $t7, -0x6667($t5)
    ctx->pc = 0x1fa510u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x459999u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x459999u, _value); } while (0);
    // 0x1fa514: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa514u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa518: 0xa1cf999a  sb          $t7, -0x6666($t6)
    ctx->pc = 0x1fa518u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45999Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45999Au, _value); } while (0);
    // 0x1fa51c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa51cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa520: 0xa1af999b  sb          $t7, -0x6665($t5)
    ctx->pc = 0x1fa520u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45999Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45999Bu, _value); } while (0);
    // 0x1fa524: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa524u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa528: 0xa1cb999c  sb          $t3, -0x6664($t6)
    ctx->pc = 0x1fa528u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x45999Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45999Cu, _value); } while (0);
    // 0x1fa52c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa52cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa530: 0xa1af999d  sb          $t7, -0x6663($t5)
    ctx->pc = 0x1fa530u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45999Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45999Du, _value); } while (0);
    // 0x1fa534: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa534u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa538: 0xa1cf999e  sb          $t7, -0x6662($t6)
    ctx->pc = 0x1fa538u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45999Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45999Eu, _value); } while (0);
    // 0x1fa53c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa53cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa540: 0xa1af999f  sb          $t7, -0x6661($t5)
    ctx->pc = 0x1fa540u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x45999Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x45999Fu, _value); } while (0);
    // 0x1fa544: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa544u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa548: 0xa1cf99a0  sb          $t7, -0x6660($t6)
    ctx->pc = 0x1fa548u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599A0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599A0u, _value); } while (0);
    // 0x1fa54c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa54cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa550: 0xa1af99a1  sb          $t7, -0x665F($t5)
    ctx->pc = 0x1fa550u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599A1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599A1u, _value); } while (0);
    // 0x1fa554: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa554u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa558: 0xa1cf99a2  sb          $t7, -0x665E($t6)
    ctx->pc = 0x1fa558u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599A2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599A2u, _value); } while (0);
    // 0x1fa55c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa55cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa560: 0xa1af99a3  sb          $t7, -0x665D($t5)
    ctx->pc = 0x1fa560u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599A3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599A3u, _value); } while (0);
    // 0x1fa564: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa564u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa568: 0xa1cf99a4  sb          $t7, -0x665C($t6)
    ctx->pc = 0x1fa568u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599A4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599A4u, _value); } while (0);
    // 0x1fa56c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa56cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa570: 0xa1af99a5  sb          $t7, -0x665B($t5)
    ctx->pc = 0x1fa570u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599A5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599A5u, _value); } while (0);
    // 0x1fa574: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa574u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa578: 0xa1cf99a6  sb          $t7, -0x665A($t6)
    ctx->pc = 0x1fa578u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599A6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599A6u, _value); } while (0);
    // 0x1fa57c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa57cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa580: 0xa1af99a7  sb          $t7, -0x6659($t5)
    ctx->pc = 0x1fa580u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599A7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599A7u, _value); } while (0);
    // 0x1fa584: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa584u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa588: 0xa1cf99a8  sb          $t7, -0x6658($t6)
    ctx->pc = 0x1fa588u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599A8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599A8u, _value); } while (0);
    // 0x1fa58c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa58cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa590: 0xa1af99a9  sb          $t7, -0x6657($t5)
    ctx->pc = 0x1fa590u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599A9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599A9u, _value); } while (0);
    // 0x1fa594: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa594u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa598: 0xa1cf99aa  sb          $t7, -0x6656($t6)
    ctx->pc = 0x1fa598u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599AAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599AAu, _value); } while (0);
    // 0x1fa59c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa59cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5a0: 0xa1af99ab  sb          $t7, -0x6655($t5)
    ctx->pc = 0x1fa5a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599ABu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599ABu, _value); } while (0);
    // 0x1fa5a4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa5a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5a8: 0xa1cf99ac  sb          $t7, -0x6654($t6)
    ctx->pc = 0x1fa5a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599ACu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599ACu, _value); } while (0);
    // 0x1fa5ac: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa5acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5b0: 0xa1af99ad  sb          $t7, -0x6653($t5)
    ctx->pc = 0x1fa5b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599ADu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599ADu, _value); } while (0);
    // 0x1fa5b4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa5b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5b8: 0xa1cf99ae  sb          $t7, -0x6652($t6)
    ctx->pc = 0x1fa5b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599AEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599AEu, _value); } while (0);
    // 0x1fa5bc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa5bcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5c0: 0xa1af99af  sb          $t7, -0x6651($t5)
    ctx->pc = 0x1fa5c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599AFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599AFu, _value); } while (0);
    // 0x1fa5c4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa5c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5c8: 0xa1cf99b0  sb          $t7, -0x6650($t6)
    ctx->pc = 0x1fa5c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599B0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599B0u, _value); } while (0);
    // 0x1fa5cc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa5ccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5d0: 0xa1af99b1  sb          $t7, -0x664F($t5)
    ctx->pc = 0x1fa5d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599B1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599B1u, _value); } while (0);
    // 0x1fa5d4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa5d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5d8: 0xa1cf99b2  sb          $t7, -0x664E($t6)
    ctx->pc = 0x1fa5d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599B2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599B2u, _value); } while (0);
    // 0x1fa5dc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa5dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5e0: 0xa1af99b3  sb          $t7, -0x664D($t5)
    ctx->pc = 0x1fa5e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599B3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599B3u, _value); } while (0);
    // 0x1fa5e4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa5e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5e8: 0xa1cf99b4  sb          $t7, -0x664C($t6)
    ctx->pc = 0x1fa5e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599B4u, _value); } while (0);
    // 0x1fa5ec: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa5ecu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5f0: 0xa1af99b5  sb          $t7, -0x664B($t5)
    ctx->pc = 0x1fa5f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599B5u, _value); } while (0);
    // 0x1fa5f4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa5f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa5f8: 0xa1cf99bf  sb          $t7, -0x6641($t6)
    ctx->pc = 0x1fa5f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599BFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599BFu, _value); } while (0);
    // 0x1fa5fc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa5fcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa600: 0xa1af99b6  sb          $t7, -0x664A($t5)
    ctx->pc = 0x1fa600u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599B6u, _value); } while (0);
    // 0x1fa604: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa604u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa608: 0xa1cf99b7  sb          $t7, -0x6649($t6)
    ctx->pc = 0x1fa608u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599B7u, _value); } while (0);
    // 0x1fa60c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa60cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa610: 0xa1af99b8  sb          $t7, -0x6648($t5)
    ctx->pc = 0x1fa610u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599B8u, _value); } while (0);
    // 0x1fa614: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa614u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa618: 0xa1cf99b9  sb          $t7, -0x6647($t6)
    ctx->pc = 0x1fa618u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599B9u, _value); } while (0);
    // 0x1fa61c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa61cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa620: 0xa1af99ba  sb          $t7, -0x6646($t5)
    ctx->pc = 0x1fa620u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599BAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599BAu, _value); } while (0);
    // 0x1fa624: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa624u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa628: 0xa1cf99bb  sb          $t7, -0x6645($t6)
    ctx->pc = 0x1fa628u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599BBu, _value); } while (0);
    // 0x1fa62c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa62cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa630: 0xa1af99bc  sb          $t7, -0x6644($t5)
    ctx->pc = 0x1fa630u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599BCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599BCu, _value); } while (0);
    // 0x1fa634: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa634u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa638: 0xa1cf99bd  sb          $t7, -0x6643($t6)
    ctx->pc = 0x1fa638u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599BDu, _value); } while (0);
    // 0x1fa63c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1fa63cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fa640: 0xa1af99be  sb          $t7, -0x6642($t5)
    ctx->pc = 0x1fa640u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4599BEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599BEu, _value); } while (0);
    // 0x1fa644: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa644u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa648: 0xa1cb99c0  sb          $t3, -0x6640($t6)
    ctx->pc = 0x1fa648u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599C0u, _value); } while (0);
    // 0x1fa64c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa64cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa650: 0xa1eb99c1  sb          $t3, -0x663F($t7)
    ctx->pc = 0x1fa650u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599C1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599C1u, _value); } while (0);
    // 0x1fa654: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa654u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa658: 0xa1cb99c2  sb          $t3, -0x663E($t6)
    ctx->pc = 0x1fa658u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599C2u, _value); } while (0);
    // 0x1fa65c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa65cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa660: 0xa1eb99c3  sb          $t3, -0x663D($t7)
    ctx->pc = 0x1fa660u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599C3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599C3u, _value); } while (0);
    // 0x1fa664: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa664u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa668: 0xa1cb99c4  sb          $t3, -0x663C($t6)
    ctx->pc = 0x1fa668u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599C4u, _value); } while (0);
    // 0x1fa66c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa66cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa670: 0xa1eb99c5  sb          $t3, -0x663B($t7)
    ctx->pc = 0x1fa670u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599C5u, _value); } while (0);
    // 0x1fa674: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa674u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa678: 0xa1cb99c6  sb          $t3, -0x663A($t6)
    ctx->pc = 0x1fa678u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599C6u, _value); } while (0);
    // 0x1fa67c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa67cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa680: 0xa1eb99c7  sb          $t3, -0x6639($t7)
    ctx->pc = 0x1fa680u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599C7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599C7u, _value); } while (0);
    // 0x1fa684: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa684u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa688: 0xa1cb99c8  sb          $t3, -0x6638($t6)
    ctx->pc = 0x1fa688u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599C8u, _value); } while (0);
    // 0x1fa68c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa68cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa690: 0xa1eb99c9  sb          $t3, -0x6637($t7)
    ctx->pc = 0x1fa690u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599C9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599C9u, _value); } while (0);
    // 0x1fa694: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa694u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa698: 0xa1cb99ca  sb          $t3, -0x6636($t6)
    ctx->pc = 0x1fa698u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599CAu, _value); } while (0);
    // 0x1fa69c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa69cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6a0: 0xa1eb99cb  sb          $t3, -0x6635($t7)
    ctx->pc = 0x1fa6a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599CBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599CBu, _value); } while (0);
    // 0x1fa6a4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa6a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6a8: 0xa1cb99cc  sb          $t3, -0x6634($t6)
    ctx->pc = 0x1fa6a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599CCu, _value); } while (0);
    // 0x1fa6ac: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa6acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6b0: 0xa1eb99cd  sb          $t3, -0x6633($t7)
    ctx->pc = 0x1fa6b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599CDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599CDu, _value); } while (0);
    // 0x1fa6b4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa6b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6b8: 0xa1cb99ce  sb          $t3, -0x6632($t6)
    ctx->pc = 0x1fa6b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599CEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599CEu, _value); } while (0);
    // 0x1fa6bc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6c0: 0xa1eb99cf  sb          $t3, -0x6631($t7)
    ctx->pc = 0x1fa6c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599CFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599CFu, _value); } while (0);
    // 0x1fa6c4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa6c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6c8: 0xa1cb99d0  sb          $t3, -0x6630($t6)
    ctx->pc = 0x1fa6c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599D0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599D0u, _value); } while (0);
    // 0x1fa6cc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6d0: 0xa1eb99d1  sb          $t3, -0x662F($t7)
    ctx->pc = 0x1fa6d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599D1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599D1u, _value); } while (0);
    // 0x1fa6d4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa6d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6d8: 0xa1cb99d2  sb          $t3, -0x662E($t6)
    ctx->pc = 0x1fa6d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599D2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599D2u, _value); } while (0);
    // 0x1fa6dc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6e0: 0xa1eb99d3  sb          $t3, -0x662D($t7)
    ctx->pc = 0x1fa6e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599D3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599D3u, _value); } while (0);
    // 0x1fa6e4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa6e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6e8: 0xa1cb99d4  sb          $t3, -0x662C($t6)
    ctx->pc = 0x1fa6e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599D4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599D4u, _value); } while (0);
    // 0x1fa6ec: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6f0: 0xa1eb99d5  sb          $t3, -0x662B($t7)
    ctx->pc = 0x1fa6f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599D5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599D5u, _value); } while (0);
    // 0x1fa6f4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa6f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa6f8: 0xa1cb99d6  sb          $t3, -0x662A($t6)
    ctx->pc = 0x1fa6f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599D6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599D6u, _value); } while (0);
    // 0x1fa6fc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa700: 0xa1eb99d7  sb          $t3, -0x6629($t7)
    ctx->pc = 0x1fa700u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599D7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599D7u, _value); } while (0);
    // 0x1fa704: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa704u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa708: 0xa1cb99df  sb          $t3, -0x6621($t6)
    ctx->pc = 0x1fa708u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599DFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599DFu, _value); } while (0);
    // 0x1fa70c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa70cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa710: 0xa1eb99d8  sb          $t3, -0x6628($t7)
    ctx->pc = 0x1fa710u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599D8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599D8u, _value); } while (0);
    // 0x1fa714: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa714u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa718: 0xa1cb99d9  sb          $t3, -0x6627($t6)
    ctx->pc = 0x1fa718u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599D9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599D9u, _value); } while (0);
    // 0x1fa71c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa71cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa720: 0xa1eb99da  sb          $t3, -0x6626($t7)
    ctx->pc = 0x1fa720u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599DAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599DAu, _value); } while (0);
    // 0x1fa724: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa724u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa728: 0xa1cb99db  sb          $t3, -0x6625($t6)
    ctx->pc = 0x1fa728u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599DBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599DBu, _value); } while (0);
    // 0x1fa72c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa72cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa730: 0xa1eb99dc  sb          $t3, -0x6624($t7)
    ctx->pc = 0x1fa730u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599DCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599DCu, _value); } while (0);
    // 0x1fa734: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa734u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa738: 0xa1cb99dd  sb          $t3, -0x6623($t6)
    ctx->pc = 0x1fa738u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599DDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599DDu, _value); } while (0);
    // 0x1fa73c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa73cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa740: 0xa1eb99de  sb          $t3, -0x6622($t7)
    ctx->pc = 0x1fa740u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4599DEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599DEu, _value); } while (0);
    // 0x1fa744: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa744u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa748: 0xa1cc99e0  sb          $t4, -0x6620($t6)
    ctx->pc = 0x1fa748u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599E0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599E0u, _value); } while (0);
    // 0x1fa74c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa74cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa750: 0xa1ec99e1  sb          $t4, -0x661F($t7)
    ctx->pc = 0x1fa750u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599E1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599E1u, _value); } while (0);
    // 0x1fa754: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa754u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa758: 0xa1cc99e2  sb          $t4, -0x661E($t6)
    ctx->pc = 0x1fa758u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599E2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599E2u, _value); } while (0);
    // 0x1fa75c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa75cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa760: 0xa1ec99e3  sb          $t4, -0x661D($t7)
    ctx->pc = 0x1fa760u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599E3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599E3u, _value); } while (0);
    // 0x1fa764: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa764u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa768: 0xa1cc99e4  sb          $t4, -0x661C($t6)
    ctx->pc = 0x1fa768u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599E4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599E4u, _value); } while (0);
    // 0x1fa76c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa76cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa770: 0xa1ec99e5  sb          $t4, -0x661B($t7)
    ctx->pc = 0x1fa770u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599E5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599E5u, _value); } while (0);
    // 0x1fa774: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa774u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa778: 0xa1cc99e6  sb          $t4, -0x661A($t6)
    ctx->pc = 0x1fa778u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599E6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599E6u, _value); } while (0);
    // 0x1fa77c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa77cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa780: 0xa1ec99e7  sb          $t4, -0x6619($t7)
    ctx->pc = 0x1fa780u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599E7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599E7u, _value); } while (0);
    // 0x1fa784: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa784u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa788: 0xa1cc99e8  sb          $t4, -0x6618($t6)
    ctx->pc = 0x1fa788u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599E8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599E8u, _value); } while (0);
    // 0x1fa78c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa78cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa790: 0xa1ec99e9  sb          $t4, -0x6617($t7)
    ctx->pc = 0x1fa790u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599E9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599E9u, _value); } while (0);
    // 0x1fa794: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa794u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa798: 0xa1cc99ea  sb          $t4, -0x6616($t6)
    ctx->pc = 0x1fa798u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599EAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599EAu, _value); } while (0);
    // 0x1fa79c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa79cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7a0: 0xa1ec99eb  sb          $t4, -0x6615($t7)
    ctx->pc = 0x1fa7a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599EBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599EBu, _value); } while (0);
    // 0x1fa7a4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa7a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7a8: 0xa1cc99ec  sb          $t4, -0x6614($t6)
    ctx->pc = 0x1fa7a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599ECu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599ECu, _value); } while (0);
    // 0x1fa7ac: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa7acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7b0: 0xa1ec99ed  sb          $t4, -0x6613($t7)
    ctx->pc = 0x1fa7b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599EDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599EDu, _value); } while (0);
    // 0x1fa7b4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa7b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7b8: 0xa1cc99ee  sb          $t4, -0x6612($t6)
    ctx->pc = 0x1fa7b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599EEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599EEu, _value); } while (0);
    // 0x1fa7bc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7c0: 0xa1ec99ef  sb          $t4, -0x6611($t7)
    ctx->pc = 0x1fa7c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599EFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599EFu, _value); } while (0);
    // 0x1fa7c4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa7c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7c8: 0xa1cc99f0  sb          $t4, -0x6610($t6)
    ctx->pc = 0x1fa7c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599F0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599F0u, _value); } while (0);
    // 0x1fa7cc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7d0: 0xa1ec99f1  sb          $t4, -0x660F($t7)
    ctx->pc = 0x1fa7d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599F1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599F1u, _value); } while (0);
    // 0x1fa7d4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa7d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7d8: 0xa1cc99f2  sb          $t4, -0x660E($t6)
    ctx->pc = 0x1fa7d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599F2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599F2u, _value); } while (0);
    // 0x1fa7dc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7e0: 0xa1ec99f3  sb          $t4, -0x660D($t7)
    ctx->pc = 0x1fa7e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599F3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599F3u, _value); } while (0);
    // 0x1fa7e4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa7e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7e8: 0xa1cc99f4  sb          $t4, -0x660C($t6)
    ctx->pc = 0x1fa7e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599F4u, _value); } while (0);
    // 0x1fa7ec: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7f0: 0xa1ec99f5  sb          $t4, -0x660B($t7)
    ctx->pc = 0x1fa7f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599F5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599F5u, _value); } while (0);
    // 0x1fa7f4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa7f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa7f8: 0xa1cc99f6  sb          $t4, -0x660A($t6)
    ctx->pc = 0x1fa7f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599F6u, _value); } while (0);
    // 0x1fa7fc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa800: 0xa1ec99f7  sb          $t4, -0x6609($t7)
    ctx->pc = 0x1fa800u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599F7u, _value); } while (0);
    // 0x1fa804: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa804u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa808: 0xa1cc99f8  sb          $t4, -0x6608($t6)
    ctx->pc = 0x1fa808u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599F8u, _value); } while (0);
    // 0x1fa80c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa80cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa810: 0xa1ec99f9  sb          $t4, -0x6607($t7)
    ctx->pc = 0x1fa810u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599F9u, _value); } while (0);
    // 0x1fa814: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa814u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa818: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa818u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa81c: 0xa1cc99ff  sb          $t4, -0x6601($t6)
    ctx->pc = 0x1fa81cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599FFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599FFu, _value); } while (0);
    // 0x1fa820: 0xa1ec99fa  sb          $t4, -0x6606($t7)
    ctx->pc = 0x1fa820u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599FAu, _value); } while (0);
    // 0x1fa824: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa824u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa828: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa828u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa82c: 0xa1cc99fb  sb          $t4, -0x6605($t6)
    ctx->pc = 0x1fa82cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599FBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599FBu, _value); } while (0);
    // 0x1fa830: 0xa1ec99fc  sb          $t4, -0x6604($t7)
    ctx->pc = 0x1fa830u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599FCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599FCu, _value); } while (0);
    // 0x1fa834: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fa834u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fa838: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fa838u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fa83c: 0xa1cc99fd  sb          $t4, -0x6603($t6)
    ctx->pc = 0x1fa83cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x4599FDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4599FDu, _value); } while (0);
    // 0x1fa840: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA840u;
        // 0x1fa844: 0xa1ec99fe  sb          $t4, -0x6602($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 4294941182), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA848u;
}
