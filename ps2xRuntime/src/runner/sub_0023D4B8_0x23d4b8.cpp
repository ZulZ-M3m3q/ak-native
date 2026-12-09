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

// Function: sub_0023D4B8
// Address: 0x23d4b8 - 0x23d510
void sub_0023D4B8_0x23d4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D4B8_0x23d4b8");
#endif

    switch (ctx->pc) {
        case 0x23d4d8u: goto label_23d4d8;
        case 0x23d4e4u: goto label_23d4e4;
        case 0x23d4f0u: goto label_23d4f0;
        default: break;
    }

    ctx->pc = 0x23d4b8u;

label_23d4b8:
    // 0x23d4b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23d4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23d4bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23d4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23d4c0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23d4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23d4c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23d4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23d4c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23d4c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4cc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23d4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x23d4d0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x23D4D0u;
    {
        const bool branch_taken_0x23d4d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D4D0u;
        // 0x23d4d4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d4d0) {
            ctx->pc = 0x23D4F8u;
            goto label_23d4f8;
        }
    }
    ctx->pc = 0x23D4D8u;
label_23d4d8:
    // 0x23d4d8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x23d4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x23d4dc: 0xc08f52e  jal         func_23D4B8
    ctx->pc = 0x23D4DCu;
    SET_GPR_U32(ctx, 31, 0x23D4E4u);
    ctx->pc = 0x23D4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D4DCu;
    // 0x23d4e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D4B8u;
    goto label_23d4b8;
    ctx->pc = 0x23D4E4u;
label_23d4e4:
    // 0x23d4e4: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x23d4e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x23d4e8: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23D4E8u;
    SET_GPR_U32(ctx, 31, 0x23D4F0u);
    ctx->pc = 0x23D4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D4E8u;
    // 0x23d4ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23D4E8u, 0x23D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D4F0u;
label_23d4f0:
    // 0x23d4f0: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x23D4F0u;
    {
        const bool branch_taken_0x23d4f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D4F0u;
        // 0x23d4f4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d4f0) {
            ctx->pc = 0x23D4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d4d8;
        }
    }
    ctx->pc = 0x23D4F8u;
label_23d4f8:
    // 0x23d4f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23d4f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d4fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23d4fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23d500: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23d500u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d504: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23d504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23d508: 0x3e00008  jr          $ra
    ctx->pc = 0x23D508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D508u;
        // 0x23d50c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D510u;
}
