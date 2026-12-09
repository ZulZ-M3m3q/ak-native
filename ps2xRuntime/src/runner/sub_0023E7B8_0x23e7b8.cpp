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

// Function: sub_0023E7B8
// Address: 0x23e7b8 - 0x23e810
void sub_0023E7B8_0x23e7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E7B8_0x23e7b8");
#endif

    switch (ctx->pc) {
        case 0x23e7b8u: goto label_23e7b8;
        case 0x23e7bcu: goto label_23e7bc;
        case 0x23e7c0u: goto label_23e7c0;
        case 0x23e7c4u: goto label_23e7c4;
        case 0x23e7c8u: goto label_23e7c8;
        case 0x23e7ccu: goto label_23e7cc;
        case 0x23e7d0u: goto label_23e7d0;
        case 0x23e7d4u: goto label_23e7d4;
        case 0x23e7d8u: goto label_23e7d8;
        case 0x23e7dcu: goto label_23e7dc;
        case 0x23e7e0u: goto label_23e7e0;
        case 0x23e7e4u: goto label_23e7e4;
        case 0x23e7e8u: goto label_23e7e8;
        case 0x23e7ecu: goto label_23e7ec;
        case 0x23e7f0u: goto label_23e7f0;
        case 0x23e7f4u: goto label_23e7f4;
        case 0x23e7f8u: goto label_23e7f8;
        case 0x23e7fcu: goto label_23e7fc;
        case 0x23e800u: goto label_23e800;
        case 0x23e804u: goto label_23e804;
        case 0x23e808u: goto label_23e808;
        case 0x23e80cu: goto label_23e80c;
        default: break;
    }

    ctx->pc = 0x23e7b8u;

label_23e7b8:
    // 0x23e7b8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x23e7b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23e7bc:
    // 0x23e7bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23e7bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23e7c0:
    // 0x23e7c0: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23e7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_23e7c4:
    // 0x23e7c4: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x23e7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
label_23e7c8:
    // 0x23e7c8: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x23e7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
label_23e7cc:
    // 0x23e7cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23e7d0:
    // 0x23e7d0: 0x8cae000c  lw          $t6, 0xC($a1)
    ctx->pc = 0x23e7d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_23e7d4:
    // 0x23e7d4: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x23e7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_23e7d8:
    // 0x23e7d8: 0xac8e000c  sw          $t6, 0xC($a0)
    ctx->pc = 0x23e7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 14));
label_23e7dc:
    // 0x23e7dc: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x23e7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
label_23e7e0:
    // 0x23e7e0: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x23e7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_23e7e4:
    // 0x23e7e4: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x23e7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_23e7e8:
    // 0x23e7e8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_23e7ec:
    if (ctx->pc == 0x23E7ECu) {
        ctx->pc = 0x23E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E7E8u;
        // 0x23e7ec: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E7F0u;
        goto label_23e7f0;
    }
    ctx->pc = 0x23E7E8u;
    {
        const bool branch_taken_0x23e7e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E7E8u;
        // 0x23e7ec: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e7e8) {
            ctx->pc = 0x23E800u;
            goto label_23e800;
        }
    }
    ctx->pc = 0x23E7F0u;
label_23e7f0:
    // 0x23e7f0: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x23e7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_23e7f4:
    // 0x23e7f4: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23e7f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23e7f8:
    // 0x23e7f8: 0x1c0f809  jalr        $t6
label_23e7fc:
    if (ctx->pc == 0x23E7FCu) {
        ctx->pc = 0x23E800u;
        goto label_23e800;
    }
    ctx->pc = 0x23E7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23E800u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E7F8u, 0x23E800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E800u;
label_23e800:
    // 0x23e800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23e804:
    // 0x23e804: 0x3e00008  jr          $ra
label_23e808:
    if (ctx->pc == 0x23E808u) {
        ctx->pc = 0x23E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E804u;
        // 0x23e808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E80Cu;
        goto label_23e80c;
    }
    ctx->pc = 0x23E804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E804u;
        // 0x23e808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E80Cu;
label_23e80c:
    // 0x23e80c: 0x0  nop
    ctx->pc = 0x23e80cu;
    // NOP
    ctx->pc = 0x23e810u;
}
