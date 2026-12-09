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

// Function: sub_001719C8
// Address: 0x1719c8 - 0x171a00
void sub_001719C8_0x1719c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001719C8_0x1719c8");
#endif

    switch (ctx->pc) {
        case 0x1719c8u: goto label_1719c8;
        case 0x1719ccu: goto label_1719cc;
        case 0x1719d0u: goto label_1719d0;
        case 0x1719d4u: goto label_1719d4;
        case 0x1719d8u: goto label_1719d8;
        case 0x1719dcu: goto label_1719dc;
        case 0x1719e0u: goto label_1719e0;
        case 0x1719e4u: goto label_1719e4;
        case 0x1719e8u: goto label_1719e8;
        case 0x1719ecu: goto label_1719ec;
        case 0x1719f0u: goto label_1719f0;
        case 0x1719f4u: goto label_1719f4;
        case 0x1719f8u: goto label_1719f8;
        case 0x1719fcu: goto label_1719fc;
        default: break;
    }

    ctx->pc = 0x1719c8u;

label_1719c8:
    // 0x1719c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1719c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1719cc:
    // 0x1719cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1719ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1719d0:
    // 0x1719d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1719d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1719d4:
    // 0x1719d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1719d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1719d8:
    // 0x1719d8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1719d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1719dc:
    // 0x1719dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1719dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1719e0:
    // 0x1719e0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x1719e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1719e4:
    // 0x1719e4: 0x40f809  jalr        $v0
label_1719e8:
    if (ctx->pc == 0x1719E8u) {
        ctx->pc = 0x1719ECu;
        goto label_1719ec;
    }
    ctx->pc = 0x1719E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1719ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1719E4u, 0x1719ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1719ECu;
label_1719ec:
    // 0x1719ec: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1719ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_1719f0:
    // 0x1719f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1719f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1719f4:
    // 0x1719f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1719f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1719f8:
    // 0x1719f8: 0x3e00008  jr          $ra
label_1719fc:
    if (ctx->pc == 0x1719FCu) {
        ctx->pc = 0x1719FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719F8u;
        // 0x1719fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171A00u;
        goto label_fallthrough_0x1719f8;
    }
    ctx->pc = 0x1719F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1719FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719F8u;
        // 0x1719fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1719F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1719f8:
    ctx->pc = 0x171A00u;
}
