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

// Function: sub_0012D7F0
// Address: 0x12d7f0 - 0x12d870
void sub_0012D7F0_0x12d7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D7F0_0x12d7f0");
#endif

    switch (ctx->pc) {
        case 0x12d808u: goto label_12d808;
        case 0x12d814u: goto label_12d814;
        case 0x12d820u: goto label_12d820;
        case 0x12d828u: goto label_12d828;
        case 0x12d860u: goto label_12d860;
        default: break;
    }

    ctx->pc = 0x12d7f0u;

    // 0x12d7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12d7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12d7f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12d7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12d7f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12d7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12d7fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12d7fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d800: 0xc041c66  jal         func_107198
    ctx->pc = 0x12D800u;
    SET_GPR_U32(ctx, 31, 0x12D808u);
    ctx->pc = 0x12D804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D800u;
    // 0x12d804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x12D800u, 0x12D808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D808u;
label_12d808:
    // 0x12d808: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x12d808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12d80c: 0xc05951e  jal         func_165478
    ctx->pc = 0x12D80Cu;
    SET_GPR_U32(ctx, 31, 0x12D814u);
    ctx->pc = 0x12D810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D80Cu;
    // 0x12d810: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x12D80Cu, 0x12D814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D814u;
label_12d814:
    // 0x12d814: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d814u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d818: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D818u;
    SET_GPR_U32(ctx, 31, 0x12D820u);
    ctx->pc = 0x12D81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D818u;
    // 0x12d81c: 0x2484b188  addiu       $a0, $a0, -0x4E78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D818u, 0x12D820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D820u;
label_12d820:
    // 0x12d820: 0xc04b568  jal         func_12D5A0
    ctx->pc = 0x12D820u;
    SET_GPR_U32(ctx, 31, 0x12D828u);
    ctx->pc = 0x12D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D820u;
    // 0x12d824: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D5A0u, 0x12D820u, 0x12D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D828u;
label_12d828:
    // 0x12d828: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12d828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x12d82c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12d82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d830: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12D830u;
    {
        const bool branch_taken_0x12d830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D830u;
        // 0x12d834: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d830) {
            ctx->pc = 0x12D860u;
            goto label_12d860;
        }
    }
    ctx->pc = 0x12D838u;
    // 0x12d838: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12d838u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12d83c: 0x8defa1cc  lw          $t7, -0x5E34($t7)
    ctx->pc = 0x12d83cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1CCu));
    // 0x12d840: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12D840u;
    {
        const bool branch_taken_0x12d840 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D840u;
        // 0x12d844: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d840) {
            ctx->pc = 0x12D854u;
            goto label_12d854;
        }
    }
    ctx->pc = 0x12D848u;
    // 0x12d848: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12d848u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12d84c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d84cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d850: 0xa1cf0005  sb          $t7, 0x5($t6)
    ctx->pc = 0x12d850u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 5), (uint8_t)GPR_U32(ctx, 15));
label_12d854:
    // 0x12d854: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12d854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d858: 0x8059c1c  j           func_167070
    ctx->pc = 0x12D858u;
    ctx->pc = 0x12D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D858u;
    // 0x12d85c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x12D860u;
label_12d860:
    // 0x12d860: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12d860u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d864: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12d864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d868: 0x3e00008  jr          $ra
    ctx->pc = 0x12D868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D868u;
        // 0x12d86c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D870u;
}
