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

// Function: sub_0024D308
// Address: 0x24d308 - 0x24d358
void sub_0024D308_0x24d308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D308_0x24d308");
#endif

    switch (ctx->pc) {
        case 0x24d33cu: goto label_24d33c;
        default: break;
    }

    ctx->pc = 0x24d308u;

    // 0x24d308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24d308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24d30c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24d30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24d310: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24d310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24d314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d318: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24d318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d31c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24d31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24d320: 0x8c4ffff4  lw          $t7, -0xC($v0)
    ctx->pc = 0x24d320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
    // 0x24d324: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x24d324u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24d328: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24D328u;
    {
        const bool branch_taken_0x24d328 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D328u;
        // 0x24d32c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d328) {
            ctx->pc = 0x24D340u;
            goto label_24d340;
        }
    }
    ctx->pc = 0x24D330u;
    // 0x24d330: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24d330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24d334: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24D334u;
    SET_GPR_U32(ctx, 31, 0x24D33Cu);
    ctx->pc = 0x24D338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D334u;
    // 0x24d338: 0x24843740  addiu       $a0, $a0, 0x3740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24D334u, 0x24D33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D33Cu;
label_24d33c:
    // 0x24d33c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_24d340:
    // 0x24d340: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x24d340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24d344: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24d344u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24d348: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24d348u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d34c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d350: 0x3e00008  jr          $ra
    ctx->pc = 0x24D350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D350u;
        // 0x24d354: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D358u;
}
