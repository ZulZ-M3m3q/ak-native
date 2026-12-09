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

// Function: sub_00186150
// Address: 0x186150 - 0x186198
void sub_00186150_0x186150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186150_0x186150");
#endif

    switch (ctx->pc) {
        case 0x186174u: goto label_186174;
        default: break;
    }

    ctx->pc = 0x186150u;

    // 0x186150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186154: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x186154u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x186158: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x186158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18615c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x18615cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x186160: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x186160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x186164: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x186164u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x186168: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x186168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18616c: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18616Cu;
    SET_GPR_U32(ctx, 31, 0x186174u);
    ctx->pc = 0x186170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18616Cu;
    // 0x186170: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18616Cu, 0x186174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186174u;
label_186174:
    // 0x186174: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x186174u;
    {
        const bool branch_taken_0x186174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x186178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186174u;
        // 0x186178: 0x27823  negu        $t7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186174) {
            ctx->pc = 0x186184u;
            goto label_186184;
        }
    }
    ctx->pc = 0x18617Cu;
    // 0x18617c: 0xf1400  sll         $v0, $t7, 16
    ctx->pc = 0x18617cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x186180: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x186180u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_186184:
    // 0x186184: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186184u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186188: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x186188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18618c: 0x3e00008  jr          $ra
    ctx->pc = 0x18618Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18618Cu;
        // 0x186190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18618Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186194u;
    // 0x186194: 0x0  nop
    ctx->pc = 0x186194u;
    // NOP
    ctx->pc = 0x186198u;
}
