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

// Function: sub_001BAA30
// Address: 0x1baa30 - 0x1baa88
void sub_001BAA30_0x1baa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAA30_0x1baa30");
#endif

    switch (ctx->pc) {
        case 0x1baa5cu: goto label_1baa5c;
        default: break;
    }

    ctx->pc = 0x1baa30u;

    // 0x1baa30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1baa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1baa34: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1baa34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1baa38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1baa38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1baa3c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1baa3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1baa40: 0x90ae001c  lbu         $t6, 0x1C($a1)
    ctx->pc = 0x1baa40u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1baa44: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1BAA44u;
    {
        const bool branch_taken_0x1baa44 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1BAA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAA44u;
        // 0x1baa48: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baa44) {
            ctx->pc = 0x1BAA78u;
            goto label_1baa78;
        }
    }
    ctx->pc = 0x1BAA4Cu;
    // 0x1baa4c: 0x8cb00018  lw          $s0, 0x18($a1)
    ctx->pc = 0x1baa4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1baa50: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x1baa50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1baa54: 0xc06ea78  jal         func_1BA9E0
    ctx->pc = 0x1BAA54u;
    SET_GPR_U32(ctx, 31, 0x1BAA5Cu);
    ctx->pc = 0x1BAA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA54u;
    // 0x1baa58: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA9E0u, 0x1BAA54u, 0x1BAA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA5Cu;
label_1baa5c:
    // 0x1baa5c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1baa5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1baa60: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1baa60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1baa64: 0x25efbc98  addiu       $t7, $t7, -0x4368
    ctx->pc = 0x1baa64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294950040));
    // 0x1baa68: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1baa68u;
    { uint32_t bits = FAST_READ32(0x37BC98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1baa6c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1baa6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x1baa70: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1baa70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1baa74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1baa74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1baa78:
    // 0x1baa78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1baa78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baa7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1baa7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1baa80: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAA80u;
        // 0x1baa84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAA88u;
}
