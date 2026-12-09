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

// Function: sub_00204248
// Address: 0x204248 - 0x204290
void sub_00204248_0x204248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204248_0x204248");
#endif

    switch (ctx->pc) {
        case 0x204268u: goto label_204268;
        case 0x204278u: goto label_204278;
        case 0x204280u: goto label_204280;
        default: break;
    }

    ctx->pc = 0x204248u;

    // 0x204248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x204248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20424c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20424cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x204250: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x204250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x204254: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x204254u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x204258: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x204258u;
    {
        const bool branch_taken_0x204258 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204258u;
        // 0x20425c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204258) {
            ctx->pc = 0x204278u;
            goto label_204278;
        }
    }
    ctx->pc = 0x204260u;
    // 0x204260: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x204260u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x204264: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x204264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204268:
    // 0x204268: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x204268u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20426c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x20426cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x204270: 0x3e00008  jr          $ra
    ctx->pc = 0x204270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204270u;
        // 0x204274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204278u;
label_204278:
    // 0x204278: 0xc07fa36  jal         func_1FE8D8
    ctx->pc = 0x204278u;
    SET_GPR_U32(ctx, 31, 0x204280u);
    ctx->pc = 0x1FE8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE8D8u, 0x204278u, 0x204280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204280u;
label_204280:
    // 0x204280: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x204280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x204284: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x204284u;
    {
        const bool branch_taken_0x204284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204284u;
        // 0x204288: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204284) {
            ctx->pc = 0x204268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204268;
        }
    }
    ctx->pc = 0x20428Cu;
    // 0x20428c: 0x0  nop
    ctx->pc = 0x20428cu;
    // NOP
    ctx->pc = 0x204290u;
}
