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

// Function: sub_0011D888
// Address: 0x11d888 - 0x11d900
void sub_0011D888_0x11d888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D888_0x11d888");
#endif

    switch (ctx->pc) {
        case 0x11d8a0u: goto label_11d8a0;
        case 0x11d8acu: goto label_11d8ac;
        case 0x11d8b8u: goto label_11d8b8;
        case 0x11d8c0u: goto label_11d8c0;
        case 0x11d8f0u: goto label_11d8f0;
        default: break;
    }

    ctx->pc = 0x11d888u;

    // 0x11d888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d88c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11d88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11d890: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11d890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11d894: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11d894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d898: 0xc041c66  jal         func_107198
    ctx->pc = 0x11D898u;
    SET_GPR_U32(ctx, 31, 0x11D8A0u);
    ctx->pc = 0x11D89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D898u;
    // 0x11d89c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11D898u, 0x11D8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D8A0u;
label_11d8a0:
    // 0x11d8a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11d8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11d8a4: 0xc05951e  jal         func_165478
    ctx->pc = 0x11D8A4u;
    SET_GPR_U32(ctx, 31, 0x11D8ACu);
    ctx->pc = 0x11D8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D8A4u;
    // 0x11d8a8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11D8A4u, 0x11D8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D8ACu;
label_11d8ac:
    // 0x11d8ac: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d8acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11d8b0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11D8B0u;
    SET_GPR_U32(ctx, 31, 0x11D8B8u);
    ctx->pc = 0x11D8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D8B0u;
    // 0x11d8b4: 0x24847110  addiu       $a0, $a0, 0x7110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D8B0u, 0x11D8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D8B8u;
label_11d8b8:
    // 0x11d8b8: 0xc0475bc  jal         func_11D6F0
    ctx->pc = 0x11D8B8u;
    SET_GPR_U32(ctx, 31, 0x11D8C0u);
    ctx->pc = 0x11D8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D8B8u;
    // 0x11d8bc: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D6F0u, 0x11D8B8u, 0x11D8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D8C0u;
label_11d8c0:
    // 0x11d8c0: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11d8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11d8c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11d8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d8c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11D8C8u;
    {
        const bool branch_taken_0x11d8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8C8u;
        // 0x11d8cc: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d8c8) {
            ctx->pc = 0x11D8F0u;
            goto label_11d8f0;
        }
    }
    ctx->pc = 0x11D8D0u;
    // 0x11d8d0: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x11d8d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x11d8d4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11d8d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d8d8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11d8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d8dc: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x11d8dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11d8e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d8e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d8e4: 0xa1ae0005  sb          $t6, 0x5($t5)
    ctx->pc = 0x11d8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 5), (uint8_t)GPR_U32(ctx, 14));
    // 0x11d8e8: 0x8059c1c  j           func_167070
    ctx->pc = 0x11D8E8u;
    ctx->pc = 0x11D8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D8E8u;
    // 0x11d8ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x11D8F0u;
label_11d8f0:
    // 0x11d8f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d8f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d8f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11d8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x11D8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8F8u;
        // 0x11d8fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D900u;
}
