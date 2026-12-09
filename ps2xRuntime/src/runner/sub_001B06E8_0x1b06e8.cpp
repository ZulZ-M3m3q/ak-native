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

// Function: sub_001B06E8
// Address: 0x1b06e8 - 0x1b0768
void sub_001B06E8_0x1b06e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B06E8_0x1b06e8");
#endif

    switch (ctx->pc) {
        case 0x1b0738u: goto label_1b0738;
        default: break;
    }

    ctx->pc = 0x1b06e8u;

    // 0x1b06e8: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b06e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b06ec: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x1b06ecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1b06f0: 0x25ea5400  addiu       $t2, $t7, 0x5400
    ctx->pc = 0x1b06f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 21504));
    // 0x1b06f4: 0x570c0  sll         $t6, $a1, 3
    ctx->pc = 0x1b06f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1b06f8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b06f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b06fc: 0x254c0050  addiu       $t4, $t2, 0x50
    ctx->pc = 0x1b06fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 80));
    // 0x1b0700: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x1b0700u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x1b0704: 0x254d0098  addiu       $t5, $t2, 0x98
    ctx->pc = 0x1b0704u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), 152));
    // 0x1b0708: 0x35ef8009  ori         $t7, $t7, 0x8009
    ctx->pc = 0x1b0708u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32777);
    // 0x1b070c: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x1b070cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0710: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x1b0710u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
    // 0x1b0714: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1b0714u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1b0718: 0x185500a  movz        $t2, $t4, $a1
    ctx->pc = 0x1b0718u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 12));
    // 0x1b071c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b071cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0720: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x1b0720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1b0724: 0x248c0010  addiu       $t4, $a0, 0x10
    ctx->pc = 0x1b0724u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1b0728: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x1b0728u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x1b072c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b072cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b0730: 0x25ef54e0  addiu       $t7, $t7, 0x54E0
    ctx->pc = 0x1b0730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21728));
    // 0x1b0734: 0x1cf4821  addu        $t1, $t6, $t7
    ctx->pc = 0x1b0734u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1b0738:
    // 0x1b0738: 0x12b7821  addu        $t7, $t1, $t3
    ctx->pc = 0x1b0738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x1b073c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x1b073cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b0740: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1b0740u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1b0744: 0x296d0009  slti        $t5, $t3, 0x9
    ctx->pc = 0x1b0744u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1b0748: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x1b0748u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
    // 0x1b074c: 0xdd4f0000  ld          $t7, 0x0($t2)
    ctx->pc = 0x1b074cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1b0750: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x1b0750u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
    // 0x1b0754: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x1b0754u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x1b0758: 0x15a0fff7  bnez        $t5, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B0758u;
    {
        const bool branch_taken_0x1b0758 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0758u;
        // 0x1b075c: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0758) {
            ctx->pc = 0x1B0738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0738;
        }
    }
    ctx->pc = 0x1B0760u;
    // 0x1b0760: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0760u;
        // 0x1b0764: 0x248200a0  addiu       $v0, $a0, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0768u;
}
