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

// Function: sub_002597B0
// Address: 0x2597b0 - 0x259810
void sub_002597B0_0x2597b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002597B0_0x2597b0");
#endif

    switch (ctx->pc) {
        case 0x2597e0u: goto label_2597e0;
        case 0x2597e8u: goto label_2597e8;
        case 0x2597fcu: goto label_2597fc;
        case 0x259808u: goto label_259808;
        default: break;
    }

    ctx->pc = 0x2597b0u;

    // 0x2597b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2597b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2597b4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2597b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2597b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2597b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2597bc: 0x25ef9f08  addiu       $t7, $t7, -0x60F8
    ctx->pc = 0x2597bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942472));
    // 0x2597c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2597c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2597c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2597c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2597c8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x2597c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x2597cc: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x2597ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2597d0: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x2597D0u;
    {
        const bool branch_taken_0x2597d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2597D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597D0u;
        // 0x2597d4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597d0) {
            ctx->pc = 0x2597E0u;
            goto label_2597e0;
        }
    }
    ctx->pc = 0x2597D8u;
    // 0x2597d8: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x2597D8u;
    SET_GPR_U32(ctx, 31, 0x2597E0u);
    ctx->pc = 0x2597DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2597D8u;
    // 0x2597dc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x2597D8u, 0x2597E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597E0u;
label_2597e0:
    // 0x2597e0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x2597E0u;
    SET_GPR_U32(ctx, 31, 0x2597E8u);
    ctx->pc = 0x2597E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2597E0u;
    // 0x2597e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x2597E0u, 0x2597E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597E8u;
label_2597e8:
    // 0x2597e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2597e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2597ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2597ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2597f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2597f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2597f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2597F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2597F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597F4u;
        // 0x2597f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2597F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2597FCu;
label_2597fc:
    // 0x2597fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2597fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259800: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x259800u;
    SET_GPR_U32(ctx, 31, 0x259808u);
    ctx->pc = 0x259804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259800u;
    // 0x259804: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x259800u, 0x259808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259808u;
label_259808:
    // 0x259808: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x259808u;
    SET_GPR_U32(ctx, 31, 0x259810u);
    ctx->pc = 0x25980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259808u;
    // 0x25980c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x259808u, 0x259810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259810u;
}
