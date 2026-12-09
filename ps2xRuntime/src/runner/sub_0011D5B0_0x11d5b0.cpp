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

// Function: sub_0011D5B0
// Address: 0x11d5b0 - 0x11d628
void sub_0011D5B0_0x11d5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D5B0_0x11d5b0");
#endif

    switch (ctx->pc) {
        case 0x11d5c8u: goto label_11d5c8;
        case 0x11d5d4u: goto label_11d5d4;
        case 0x11d5e0u: goto label_11d5e0;
        case 0x11d5e8u: goto label_11d5e8;
        case 0x11d618u: goto label_11d618;
        default: break;
    }

    ctx->pc = 0x11d5b0u;

    // 0x11d5b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d5b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11d5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11d5b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11d5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11d5bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11d5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d5c0: 0xc041c66  jal         func_107198
    ctx->pc = 0x11D5C0u;
    SET_GPR_U32(ctx, 31, 0x11D5C8u);
    ctx->pc = 0x11D5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D5C0u;
    // 0x11d5c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11D5C0u, 0x11D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D5C8u;
label_11d5c8:
    // 0x11d5c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11d5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11d5cc: 0xc05951e  jal         func_165478
    ctx->pc = 0x11D5CCu;
    SET_GPR_U32(ctx, 31, 0x11D5D4u);
    ctx->pc = 0x11D5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D5CCu;
    // 0x11d5d0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11D5CCu, 0x11D5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D5D4u;
label_11d5d4:
    // 0x11d5d4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11d5d8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11D5D8u;
    SET_GPR_U32(ctx, 31, 0x11D5E0u);
    ctx->pc = 0x11D5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D5D8u;
    // 0x11d5dc: 0x24847088  addiu       $a0, $a0, 0x7088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D5D8u, 0x11D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D5E0u;
label_11d5e0:
    // 0x11d5e0: 0xc04751a  jal         func_11D468
    ctx->pc = 0x11D5E0u;
    SET_GPR_U32(ctx, 31, 0x11D5E8u);
    ctx->pc = 0x11D5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D5E0u;
    // 0x11d5e4: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D468u, 0x11D5E0u, 0x11D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D5E8u;
label_11d5e8:
    // 0x11d5e8: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11d5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11d5ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11d5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d5f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11D5F0u;
    {
        const bool branch_taken_0x11d5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D5F0u;
        // 0x11d5f4: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d5f0) {
            ctx->pc = 0x11D618u;
            goto label_11d618;
        }
    }
    ctx->pc = 0x11D5F8u;
    // 0x11d5f8: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x11d5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x11d5fc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11d5fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d600: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11d600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d604: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x11d604u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11d608: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d608u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d60c: 0xa1ae0004  sb          $t6, 0x4($t5)
    ctx->pc = 0x11d60cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4), (uint8_t)GPR_U32(ctx, 14));
    // 0x11d610: 0x8059c1c  j           func_167070
    ctx->pc = 0x11D610u;
    ctx->pc = 0x11D614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D610u;
    // 0x11d614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x11D618u;
label_11d618:
    // 0x11d618: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d618u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d61c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11d61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d620: 0x3e00008  jr          $ra
    ctx->pc = 0x11D620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D620u;
        // 0x11d624: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D628u;
}
