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

// Function: sub_00217308
// Address: 0x217308 - 0x217360
void sub_00217308_0x217308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217308_0x217308");
#endif

    switch (ctx->pc) {
        case 0x217340u: goto label_217340;
        case 0x217350u: goto label_217350;
        case 0x217358u: goto label_217358;
        default: break;
    }

    ctx->pc = 0x217308u;

    // 0x217308: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x217308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21730c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x21730cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x217310: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x217310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x217314: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x217314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217318: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x217318u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21731c: 0x25c4fff4  addiu       $a0, $t6, -0xC
    ctx->pc = 0x21731cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967284));
    // 0x217320: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x217320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217324: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x217324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x217328: 0x5e00009  bltz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x217328u;
    {
        const bool branch_taken_0x217328 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x21732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217328u;
        // 0x21732c: 0x1c0102d  daddu       $v0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217328) {
            ctx->pc = 0x217350u;
            goto label_217350;
        }
    }
    ctx->pc = 0x217330u;
    // 0x217330: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x217330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x217334: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x217334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x217338: 0xadcffffc  sw          $t7, -0x4($t6)
    ctx->pc = 0x217338u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
    // 0x21733c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x21733cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_217340:
    // 0x217340: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x217340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x217344: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x217344u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217348: 0x3e00008  jr          $ra
    ctx->pc = 0x217348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217348u;
        // 0x21734c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217350u;
label_217350:
    // 0x217350: 0xc085cd8  jal         func_217360
    ctx->pc = 0x217350u;
    SET_GPR_U32(ctx, 31, 0x217358u);
    ctx->pc = 0x217354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217350u;
    // 0x217354: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217360u, 0x217350u, 0x217358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217358u;
label_217358:
    // 0x217358: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x217358u;
    {
        const bool branch_taken_0x217358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217358u;
        // 0x21735c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217358) {
            ctx->pc = 0x217340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217340;
        }
    }
    ctx->pc = 0x217360u;
}
