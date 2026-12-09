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

// Function: sub_001F18F0
// Address: 0x1f18f0 - 0x1f1950
void sub_001F18F0_0x1f18f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F18F0_0x1f18f0");
#endif

    switch (ctx->pc) {
        case 0x1f1904u: goto label_1f1904;
        case 0x1f1918u: goto label_1f1918;
        case 0x1f1948u: goto label_1f1948;
        default: break;
    }

    ctx->pc = 0x1f18f0u;

    // 0x1f18f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f18f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f18f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f18f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f18f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1f18f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1f18fc: 0xc07c706  jal         func_1F1C18
    ctx->pc = 0x1F18FCu;
    SET_GPR_U32(ctx, 31, 0x1F1904u);
    ctx->pc = 0x1F1900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18FCu;
    // 0x1f1900: 0x2490ffd0  addiu       $s0, $a0, -0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1C18u, 0x1F18FCu, 0x1F1904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1904u;
label_1f1904:
    // 0x1f1904: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x1f1904u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1f1908: 0x5c1000f  bgez        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1F1908u;
    {
        const bool branch_taken_0x1f1908 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1F190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1908u;
        // 0x1f190c: 0x8c4d0000  lw          $t5, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1908) {
            ctx->pc = 0x1F1948u;
            goto label_1f1948;
        }
    }
    ctx->pc = 0x1F1910u;
    // 0x1f1910: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f1910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1914: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1f1914u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1f1918:
    // 0x1f1918: 0xae0e0014  sw          $t6, 0x14($s0)
    ctx->pc = 0x1f1918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 14));
    // 0x1f191c: 0x8c4f0004  lw          $t7, 0x4($v0)
    ctx->pc = 0x1f191cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f1920: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1f1920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1f1924: 0x120d0003  beq         $s0, $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1924u;
    {
        const bool branch_taken_0x1f1924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 13));
        ctx->pc = 0x1F1928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1924u;
        // 0x1f1928: 0xac4f0004  sw          $t7, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1924) {
            ctx->pc = 0x1F1934u;
            goto label_1f1934;
        }
    }
    ctx->pc = 0x1F192Cu;
    // 0x1f192c: 0xae0d0010  sw          $t5, 0x10($s0)
    ctx->pc = 0x1f192cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 13));
    // 0x1f1930: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1f1930u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_1f1934:
    // 0x1f1934: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1f1934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1f1938: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f1938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f193c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f193cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1940: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1940u;
        // 0x1f1944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1948u;
label_1f1948:
    // 0x1f1948: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1F1948u;
    {
        const bool branch_taken_0x1f1948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1948u;
        // 0x1f194c: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1948) {
            ctx->pc = 0x1F1918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1918;
        }
    }
    ctx->pc = 0x1F1950u;
}
