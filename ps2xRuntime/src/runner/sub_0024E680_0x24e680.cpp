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

// Function: sub_0024E680
// Address: 0x24e680 - 0x24e6d8
void sub_0024E680_0x24e680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E680_0x24e680");
#endif

    switch (ctx->pc) {
        case 0x24e6b4u: goto label_24e6b4;
        case 0x24e6bcu: goto label_24e6bc;
        default: break;
    }

    ctx->pc = 0x24e680u;

    // 0x24e680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e684: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e688: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e68c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e690: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24e690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e694: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24e694u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e698: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x24e698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24e69c: 0xaf782b  sltu        $t7, $a1, $t7
    ctx->pc = 0x24e69cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24e6a0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E6A0u;
    {
        const bool branch_taken_0x24e6a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E6A0u;
        // 0x24e6a4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e6a0) {
            ctx->pc = 0x24E6B4u;
            goto label_24e6b4;
        }
    }
    ctx->pc = 0x24E6A8u;
    // 0x24e6a8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24e6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24e6ac: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24E6ACu;
    SET_GPR_U32(ctx, 31, 0x24E6B4u);
    ctx->pc = 0x24E6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E6ACu;
    // 0x24e6b0: 0x248437a0  addiu       $a0, $a0, 0x37A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24E6ACu, 0x24E6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E6B4u;
label_24e6b4:
    // 0x24e6b4: 0xc0934b8  jal         func_24D2E0
    ctx->pc = 0x24E6B4u;
    SET_GPR_U32(ctx, 31, 0x24E6BCu);
    ctx->pc = 0x24E6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E6B4u;
    // 0x24e6b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2E0u, 0x24E6B4u, 0x24E6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E6BCu;
label_24e6bc:
    // 0x24e6bc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x24e6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24e6c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e6c4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x24e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x24e6c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e6c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e6cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e6ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x24E6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E6D0u;
        // 0x24e6d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E6D8u;
}
