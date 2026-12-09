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

// Function: sub_0023C9C0
// Address: 0x23c9c0 - 0x23ca18
void sub_0023C9C0_0x23c9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C9C0_0x23c9c0");
#endif

    switch (ctx->pc) {
        case 0x23c9c0u: goto label_23c9c0;
        case 0x23c9c4u: goto label_23c9c4;
        case 0x23c9c8u: goto label_23c9c8;
        case 0x23c9ccu: goto label_23c9cc;
        case 0x23c9d0u: goto label_23c9d0;
        case 0x23c9d4u: goto label_23c9d4;
        case 0x23c9d8u: goto label_23c9d8;
        case 0x23c9dcu: goto label_23c9dc;
        case 0x23c9e0u: goto label_23c9e0;
        case 0x23c9e4u: goto label_23c9e4;
        case 0x23c9e8u: goto label_23c9e8;
        case 0x23c9ecu: goto label_23c9ec;
        case 0x23c9f0u: goto label_23c9f0;
        case 0x23c9f4u: goto label_23c9f4;
        case 0x23c9f8u: goto label_23c9f8;
        case 0x23c9fcu: goto label_23c9fc;
        case 0x23ca00u: goto label_23ca00;
        case 0x23ca04u: goto label_23ca04;
        case 0x23ca08u: goto label_23ca08;
        case 0x23ca0cu: goto label_23ca0c;
        case 0x23ca10u: goto label_23ca10;
        case 0x23ca14u: goto label_23ca14;
        default: break;
    }

    ctx->pc = 0x23c9c0u;

label_23c9c0:
    // 0x23c9c0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x23c9c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23c9c4:
    // 0x23c9c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c9c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23c9c8:
    // 0x23c9c8: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23c9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_23c9cc:
    // 0x23c9cc: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x23c9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
label_23c9d0:
    // 0x23c9d0: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x23c9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
label_23c9d4:
    // 0x23c9d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23c9d8:
    // 0x23c9d8: 0x8cae000c  lw          $t6, 0xC($a1)
    ctx->pc = 0x23c9d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_23c9dc:
    // 0x23c9dc: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x23c9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_23c9e0:
    // 0x23c9e0: 0xac8e000c  sw          $t6, 0xC($a0)
    ctx->pc = 0x23c9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 14));
label_23c9e4:
    // 0x23c9e4: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x23c9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
label_23c9e8:
    // 0x23c9e8: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x23c9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_23c9ec:
    // 0x23c9ec: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x23c9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_23c9f0:
    // 0x23c9f0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_23c9f4:
    if (ctx->pc == 0x23C9F4u) {
        ctx->pc = 0x23C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C9F0u;
        // 0x23c9f4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C9F8u;
        goto label_23c9f8;
    }
    ctx->pc = 0x23C9F0u;
    {
        const bool branch_taken_0x23c9f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C9F0u;
        // 0x23c9f4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c9f0) {
            ctx->pc = 0x23CA08u;
            goto label_23ca08;
        }
    }
    ctx->pc = 0x23C9F8u;
label_23c9f8:
    // 0x23c9f8: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x23c9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_23c9fc:
    // 0x23c9fc: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23c9fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23ca00:
    // 0x23ca00: 0x1c0f809  jalr        $t6
label_23ca04:
    if (ctx->pc == 0x23CA04u) {
        ctx->pc = 0x23CA08u;
        goto label_23ca08;
    }
    ctx->pc = 0x23CA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23CA08u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CA00u, 0x23CA08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CA08u;
label_23ca08:
    // 0x23ca08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ca08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23ca0c:
    // 0x23ca0c: 0x3e00008  jr          $ra
label_23ca10:
    if (ctx->pc == 0x23CA10u) {
        ctx->pc = 0x23CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA0Cu;
        // 0x23ca10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CA14u;
        goto label_23ca14;
    }
    ctx->pc = 0x23CA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA0Cu;
        // 0x23ca10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CA14u;
label_23ca14:
    // 0x23ca14: 0x0  nop
    ctx->pc = 0x23ca14u;
    // NOP
    ctx->pc = 0x23ca18u;
}
