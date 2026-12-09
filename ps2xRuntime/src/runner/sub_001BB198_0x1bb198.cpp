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

// Function: sub_001BB198
// Address: 0x1bb198 - 0x1bb208
void sub_001BB198_0x1bb198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB198_0x1bb198");
#endif

    switch (ctx->pc) {
        case 0x1bb1c0u: goto label_1bb1c0;
        case 0x1bb1d8u: goto label_1bb1d8;
        case 0x1bb1ecu: goto label_1bb1ec;
        case 0x1bb1fcu: goto label_1bb1fc;
        default: break;
    }

    ctx->pc = 0x1bb198u;

    // 0x1bb198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb19c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1bb19cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb1a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bb1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bb1a4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bb1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bb1a8: 0x94af0016  lhu         $t7, 0x16($a1)
    ctx->pc = 0x1bb1a8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x1bb1ac: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1bb1acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x1bb1b0: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BB1B0u;
    {
        const bool branch_taken_0x1bb1b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB1B0u;
        // 0x1bb1b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb1b0) {
            ctx->pc = 0x1BB1D8u;
            goto label_1bb1d8;
        }
    }
    ctx->pc = 0x1BB1B8u;
    // 0x1bb1b8: 0xc066b8e  jal         func_19AE38
    ctx->pc = 0x1BB1B8u;
    SET_GPR_U32(ctx, 31, 0x1BB1C0u);
    ctx->pc = 0x1BB1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB1B8u;
    // 0x1bb1bc: 0x8ca4000c  lw          $a0, 0xC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AE38u, 0x1BB1B8u, 0x1BB1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB1C0u;
label_1bb1c0:
    // 0x1bb1c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BB1C0u;
    {
        const bool branch_taken_0x1bb1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB1C0u;
        // 0x1bb1c4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb1c0) {
            ctx->pc = 0x1BB1ECu;
            goto label_1bb1ec;
        }
    }
    ctx->pc = 0x1BB1C8u;
    // 0x1bb1c8: 0x960f0016  lhu         $t7, 0x16($s0)
    ctx->pc = 0x1bb1c8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x1bb1cc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1bb1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1bb1d0: 0x35ef4000  ori         $t7, $t7, 0x4000
    ctx->pc = 0x1bb1d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16384);
    // 0x1bb1d4: 0xa60f0016  sh          $t7, 0x16($s0)
    ctx->pc = 0x1bb1d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 15));
label_1bb1d8:
    // 0x1bb1d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bb1d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb1dc: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1bb1dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb1e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bb1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB1E4u;
        // 0x1bb1e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB1ECu;
label_1bb1ec:
    // 0x1bb1ec: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x1bb1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1bb1f0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bb1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bb1f4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BB1F4u;
    SET_GPR_U32(ctx, 31, 0x1BB1FCu);
    ctx->pc = 0x1BB1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB1F4u;
    // 0x1bb1f8: 0x2484e028  addiu       $a0, $a0, -0x1FD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BB1F4u, 0x1BB1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB1FCu;
label_1bb1fc:
    // 0x1bb1fc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1BB1FCu;
    {
        const bool branch_taken_0x1bb1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB1FCu;
        // 0x1bb200: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb1fc) {
            ctx->pc = 0x1BB1D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb1d8;
        }
    }
    ctx->pc = 0x1BB204u;
    // 0x1bb204: 0x0  nop
    ctx->pc = 0x1bb204u;
    // NOP
    ctx->pc = 0x1bb208u;
}
