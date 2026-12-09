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

// Function: sub_00153018
// Address: 0x153018 - 0x1530a8
void sub_00153018_0x153018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153018_0x153018");
#endif

    switch (ctx->pc) {
        case 0x15309cu: goto label_15309c;
        default: break;
    }

    ctx->pc = 0x153018u;

    // 0x153018: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x153018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x15301c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x15301cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x153020: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x153020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x153024: 0x25cead60  addiu       $t6, $t6, -0x52A0
    ctx->pc = 0x153024u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946144));
    // 0x153028: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x153028u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15302c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x15302cu;
    { uint32_t bits = FAST_READ32(0x37AD60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x153030: 0xc5e1014c  lwc1        $f1, 0x14C($t7)
    ctx->pc = 0x153030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 332)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x153034: 0xc5e20150  lwc1        $f2, 0x150($t7)
    ctx->pc = 0x153034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x153038: 0xc5e30154  lwc1        $f3, 0x154($t7)
    ctx->pc = 0x153038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x15303c: 0xc5e40158  lwc1        $f4, 0x158($t7)
    ctx->pc = 0x15303cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x153040: 0xc5e5015c  lwc1        $f5, 0x15C($t7)
    ctx->pc = 0x153040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 348)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x153044: 0x8c8e0144  lw          $t6, 0x144($a0)
    ctx->pc = 0x153044u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 324)));
    // 0x153048: 0xc4860148  lwc1        $f6, 0x148($a0)
    ctx->pc = 0x153048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x15304c: 0x240f0a00  addiu       $t7, $zero, 0xA00
    ctx->pc = 0x15304cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    // 0x153050: 0xe7a60000  swc1        $f6, 0x0($sp)
    ctx->pc = 0x153050u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x153054: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x153054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153058: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x153058u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x15305c: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x15305cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x153060: 0xe7a30014  swc1        $f3, 0x14($sp)
    ctx->pc = 0x153060u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x153064: 0xe7a40018  swc1        $f4, 0x18($sp)
    ctx->pc = 0x153064u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x153068: 0xe7a5001c  swc1        $f5, 0x1C($sp)
    ctx->pc = 0x153068u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x15306c: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x15306cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x153070: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x153070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x153074: 0xafae0044  sw          $t6, 0x44($sp)
    ctx->pc = 0x153074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
    // 0x153078: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x153078u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x15307c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x15307cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x153080: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x153080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x153084: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x153084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x153088: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x153088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x15308c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x15308cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x153090: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x153090u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x153094: 0xc066d3a  jal         func_19B4E8
    ctx->pc = 0x153094u;
    SET_GPR_U32(ctx, 31, 0x15309Cu);
    ctx->pc = 0x153098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153094u;
    // 0x153098: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B4E8u, 0x153094u, 0x15309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15309Cu;
label_15309c:
    // 0x15309c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x15309cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1530a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1530A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1530A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530A0u;
        // 0x1530a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1530A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1530A8u;
}
