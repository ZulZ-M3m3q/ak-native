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

// Function: sub_0016D338
// Address: 0x16d338 - 0x16d398
void sub_0016D338_0x16d338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D338_0x16d338");
#endif

    switch (ctx->pc) {
        case 0x16d348u: goto label_16d348;
        case 0x16d35cu: goto label_16d35c;
        case 0x16d368u: goto label_16d368;
        case 0x16d388u: goto label_16d388;
        default: break;
    }

    ctx->pc = 0x16d338u;

    // 0x16d338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d33c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16d33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16d340: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16d340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16d344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16d344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16d348:
    // 0x16d348: 0x8e0f01ac  lw          $t7, 0x1AC($s0)
    ctx->pc = 0x16d348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
    // 0x16d34c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x16D34Cu;
    {
        const bool branch_taken_0x16d34c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D34Cu;
        // 0x16d350: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d34c) {
            ctx->pc = 0x16D35Cu;
            goto label_16d35c;
        }
    }
    ctx->pc = 0x16D354u;
    // 0x16d354: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x16D354u;
    {
        const bool branch_taken_0x16d354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D354u;
        // 0x16d358: 0x8df000f4  lw          $s0, 0xF4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d354) {
            ctx->pc = 0x16D348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d348;
        }
    }
    ctx->pc = 0x16D35Cu;
label_16d35c:
    // 0x16d35c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x16d35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16d360: 0xc05af22  jal         func_16BC88
    ctx->pc = 0x16D360u;
    SET_GPR_U32(ctx, 31, 0x16D368u);
    ctx->pc = 0x16D364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D360u;
    // 0x16d364: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x16D360u, 0x16D368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D368u;
label_16d368:
    // 0x16d368: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16d368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16d36c: 0x104f0006  beq         $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D36Cu;
    {
        const bool branch_taken_0x16d36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x16D370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D36Cu;
        // 0x16d370: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d36c) {
            ctx->pc = 0x16D388u;
            goto label_16d388;
        }
    }
    ctx->pc = 0x16D374u;
    // 0x16d374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16d374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d378: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16d378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d37c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d37cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d380: 0x805b4e6  j           func_16D398
    ctx->pc = 0x16D380u;
    ctx->pc = 0x16D384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D380u;
    // 0x16d384: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D398u;
    sub_0016D398_0x16d398(rdram, ctx, runtime); return;
    ctx->pc = 0x16D388u;
label_16d388:
    // 0x16d388: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d388u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d38c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16d38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d390: 0x3e00008  jr          $ra
    ctx->pc = 0x16D390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D390u;
        // 0x16d394: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D398u;
}
