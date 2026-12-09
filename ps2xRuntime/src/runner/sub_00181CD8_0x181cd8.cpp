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

// Function: sub_00181CD8
// Address: 0x181cd8 - 0x181d50
void sub_00181CD8_0x181cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181CD8_0x181cd8");
#endif

    switch (ctx->pc) {
        case 0x181cecu: goto label_181cec;
        case 0x181d04u: goto label_181d04;
        case 0x181d0cu: goto label_181d0c;
        case 0x181d20u: goto label_181d20;
        case 0x181d38u: goto label_181d38;
        default: break;
    }

    ctx->pc = 0x181cd8u;

    // 0x181cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181cdc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181ce0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x181ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x181ce4: 0xc060a94  jal         func_182A50
    ctx->pc = 0x181CE4u;
    SET_GPR_U32(ctx, 31, 0x181CECu);
    ctx->pc = 0x181CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181CE4u;
    // 0x181ce8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182A50u, 0x181CE4u, 0x181CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181CECu;
label_181cec:
    // 0x181cec: 0x8f8f9a8c  lw          $t7, -0x6574($gp)
    ctx->pc = 0x181cecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181cf0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x181CF0u;
    {
        const bool branch_taken_0x181cf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x181CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181CF0u;
        // 0x181cf4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181cf0) {
            ctx->pc = 0x181D04u;
            goto label_181d04;
        }
    }
    ctx->pc = 0x181CF8u;
    // 0x181cf8: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x181cf8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x181cfc: 0xc06312a  jal         func_18C4A8
    ctx->pc = 0x181CFCu;
    SET_GPR_U32(ctx, 31, 0x181D04u);
    ctx->pc = 0x181D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181CFCu;
    // 0x181d00: 0x46806320  cvt.s.w     $f12, $f12 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C4A8u, 0x181CFCu, 0x181D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D04u;
label_181d04:
    // 0x181d04: 0xc0609de  jal         func_182778
    ctx->pc = 0x181D04u;
    SET_GPR_U32(ctx, 31, 0x181D0Cu);
    ctx->pc = 0x182778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182778u, 0x181D04u, 0x181D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D0Cu;
label_181d0c:
    // 0x181d0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181d0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181d10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x181d10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d14: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x181d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181d18: 0x3e00008  jr          $ra
    ctx->pc = 0x181D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181D18u;
        // 0x181d1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181D20u;
label_181d20:
    // 0x181d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181d24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181d28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x181d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x181d2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d30: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x181D30u;
    SET_GPR_U32(ctx, 31, 0x181D38u);
    ctx->pc = 0x181D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D30u;
    // 0x181d34: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x181D30u, 0x181D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D38u;
label_181d38:
    // 0x181d38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x181d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181d3c: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x181d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181d40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181d40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181d44: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x181d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181d48: 0x806328e  j           func_18CA38
    ctx->pc = 0x181D48u;
    ctx->pc = 0x181D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181D48u;
    // 0x181d4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA38u, 0x181D48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181D50u;
}
