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

// Function: sub_001234C0
// Address: 0x1234c0 - 0x123530
void sub_001234C0_0x1234c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001234C0_0x1234c0");
#endif

    switch (ctx->pc) {
        case 0x1234d8u: goto label_1234d8;
        case 0x1234e4u: goto label_1234e4;
        case 0x1234f0u: goto label_1234f0;
        case 0x1234fcu: goto label_1234fc;
        case 0x12351cu: goto label_12351c;
        default: break;
    }

    ctx->pc = 0x1234c0u;

    // 0x1234c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1234c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1234c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1234c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1234c8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1234c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1234cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1234ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1234d0: 0xc041c66  jal         func_107198
    ctx->pc = 0x1234D0u;
    SET_GPR_U32(ctx, 31, 0x1234D8u);
    ctx->pc = 0x1234D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1234D0u;
    // 0x1234d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x1234D0u, 0x1234D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1234D8u;
label_1234d8:
    // 0x1234d8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1234d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1234dc: 0xc05951e  jal         func_165478
    ctx->pc = 0x1234DCu;
    SET_GPR_U32(ctx, 31, 0x1234E4u);
    ctx->pc = 0x1234E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1234DCu;
    // 0x1234e0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x1234DCu, 0x1234E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1234E4u;
label_1234e4:
    // 0x1234e4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1234e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1234e8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1234E8u;
    SET_GPR_U32(ctx, 31, 0x1234F0u);
    ctx->pc = 0x1234ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1234E8u;
    // 0x1234ec: 0x24848068  addiu       $a0, $a0, -0x7F98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1234E8u, 0x1234F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1234F0u;
label_1234f0:
    // 0x1234f0: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x1234f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1234f4: 0xc048c10  jal         func_123040
    ctx->pc = 0x1234F4u;
    SET_GPR_U32(ctx, 31, 0x1234FCu);
    ctx->pc = 0x1234F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1234F4u;
    // 0x1234f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123040u, 0x1234F4u, 0x1234FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1234FCu;
label_1234fc:
    // 0x1234fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1234FCu;
    {
        const bool branch_taken_0x1234fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1234FCu;
        // 0x123500: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1234fc) {
            ctx->pc = 0x12351Cu;
            goto label_12351c;
        }
    }
    ctx->pc = 0x123504u;
    // 0x123504: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x123504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x123508: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x123508u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12350c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12350cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x123510: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x123510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x123514: 0x8059c1c  j           func_167070
    ctx->pc = 0x123514u;
    ctx->pc = 0x123518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123514u;
    // 0x123518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x12351Cu;
label_12351c:
    // 0x12351c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12351cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123520: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x123520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x123524: 0x3e00008  jr          $ra
    ctx->pc = 0x123524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123524u;
        // 0x123528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12352Cu;
    // 0x12352c: 0x0  nop
    ctx->pc = 0x12352cu;
    // NOP
    ctx->pc = 0x123530u;
}
