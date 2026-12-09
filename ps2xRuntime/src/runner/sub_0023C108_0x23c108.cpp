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

// Function: sub_0023C108
// Address: 0x23c108 - 0x23c158
void sub_0023C108_0x23c108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C108_0x23c108");
#endif

    switch (ctx->pc) {
        case 0x23c12cu: goto label_23c12c;
        default: break;
    }

    ctx->pc = 0x23c108u;

    // 0x23c108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c10c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23c10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23c110: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x23c110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x23c114: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x23c114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23c118: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x23C118u;
    {
        const bool branch_taken_0x23c118 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C118u;
        // 0x23c11c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c118) {
            ctx->pc = 0x23C148u;
            goto label_23c148;
        }
    }
    ctx->pc = 0x23C120u;
    // 0x23c120: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23c120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23c124: 0xc08f064  jal         func_23C190
    ctx->pc = 0x23C124u;
    SET_GPR_U32(ctx, 31, 0x23C12Cu);
    ctx->pc = 0x23C128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C124u;
    // 0x23c128: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C190u, 0x23C124u, 0x23C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C12Cu;
label_23c12c:
    // 0x23c12c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23c12cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c130: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x23c130u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x23c134: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c134u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c138: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23c138u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23c13c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23c13cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c140: 0xadef000c  sw          $t7, 0xC($t7)
    ctx->pc = 0x23c140u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 15));
    // 0x23c144: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23c144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_23c148:
    // 0x23c148: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23c148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c14c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x23c14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23c150: 0x3e00008  jr          $ra
    ctx->pc = 0x23C150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C150u;
        // 0x23c154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C158u;
}
