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

// Function: sub_00165330
// Address: 0x165330 - 0x1653a0
void sub_00165330_0x165330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165330_0x165330");
#endif

    ctx->pc = 0x165330u;

    // 0x165330: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x165330u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x165334: 0x3c0e003f  lui         $t6, 0x3F
    ctx->pc = 0x165334u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)63 << 16));
    // 0x165338: 0x25cfef78  addiu       $t7, $t6, -0x1088
    ctx->pc = 0x165338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294963064));
    // 0x16533c: 0xadc0ef78  sw          $zero, -0x1088($t6)
    ctx->pc = 0x16533cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEF78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF78u, _value); } while (0);
    // 0x165340: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x165340u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x165344: 0xe5e00030  swc1        $f0, 0x30($t7)
    ctx->pc = 0x165344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EEFA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEFA8u, _value); } while (0); }
    // 0x165348: 0xa1ed0028  sb          $t5, 0x28($t7)
    ctx->pc = 0x165348u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x3EEFA0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3EEFA0u, _value); } while (0);
    // 0x16534c: 0xade4002c  sw          $a0, 0x2C($t7)
    ctx->pc = 0x16534cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3EEFA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEFA4u, _value); } while (0);
    // 0x165350: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x165350u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEF88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF88u, _value); } while (0);
    // 0x165354: 0xade00020  sw          $zero, 0x20($t7)
    ctx->pc = 0x165354u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEF98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF98u, _value); } while (0);
    // 0x165358: 0xade0001c  sw          $zero, 0x1C($t7)
    ctx->pc = 0x165358u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEF94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF94u, _value); } while (0);
    // 0x16535c: 0xade00018  sw          $zero, 0x18($t7)
    ctx->pc = 0x16535cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEF90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF90u, _value); } while (0);
    // 0x165360: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x165360u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEF8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF8Cu, _value); } while (0);
    // 0x165364: 0xa1e0002b  sb          $zero, 0x2B($t7)
    ctx->pc = 0x165364u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEFA3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3EEFA3u, _value); } while (0);
    // 0x165368: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x165368u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEF84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF84u, _value); } while (0);
    // 0x16536c: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x16536cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEF80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF80u, _value); } while (0);
    // 0x165370: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x165370u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEF7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF7Cu, _value); } while (0);
    // 0x165374: 0xade00024  sw          $zero, 0x24($t7)
    ctx->pc = 0x165374u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEF9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF9Cu, _value); } while (0);
    // 0x165378: 0xa1ed002a  sb          $t5, 0x2A($t7)
    ctx->pc = 0x165378u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x3EEFA2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3EEFA2u, _value); } while (0);
    // 0x16537c: 0xa1ed0029  sb          $t5, 0x29($t7)
    ctx->pc = 0x16537cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x3EEFA1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3EEFA1u, _value); } while (0);
    // 0x165380: 0xa1e00054  sb          $zero, 0x54($t7)
    ctx->pc = 0x165380u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EEFCCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3EEFCCu, _value); } while (0);
    // 0x165384: 0xe5e00044  swc1        $f0, 0x44($t7)
    ctx->pc = 0x165384u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EEFBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEFBCu, _value); } while (0); }
    // 0x165388: 0xe5e00040  swc1        $f0, 0x40($t7)
    ctx->pc = 0x165388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EEFB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEFB8u, _value); } while (0); }
    // 0x16538c: 0xe5e0003c  swc1        $f0, 0x3C($t7)
    ctx->pc = 0x16538cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EEFB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEFB4u, _value); } while (0); }
    // 0x165390: 0xe5e00038  swc1        $f0, 0x38($t7)
    ctx->pc = 0x165390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EEFB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEFB0u, _value); } while (0); }
    // 0x165394: 0x3e00008  jr          $ra
    ctx->pc = 0x165394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165394u;
        // 0x165398: 0xe5e00034  swc1        $f0, 0x34($t7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16539Cu;
    // 0x16539c: 0x0  nop
    ctx->pc = 0x16539cu;
    // NOP
    ctx->pc = 0x1653a0u;
}
