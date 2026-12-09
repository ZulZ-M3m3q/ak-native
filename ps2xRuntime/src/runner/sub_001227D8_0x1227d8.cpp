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

// Function: sub_001227D8
// Address: 0x1227d8 - 0x122860
void sub_001227D8_0x1227d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001227D8_0x1227d8");
#endif

    switch (ctx->pc) {
        case 0x1227f0u: goto label_1227f0;
        case 0x1227fcu: goto label_1227fc;
        case 0x122808u: goto label_122808;
        case 0x122814u: goto label_122814;
        case 0x12284cu: goto label_12284c;
        default: break;
    }

    ctx->pc = 0x1227d8u;

    // 0x1227d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1227d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1227dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1227dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1227e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1227e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1227e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1227e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1227e8: 0xc041c66  jal         func_107198
    ctx->pc = 0x1227E8u;
    SET_GPR_U32(ctx, 31, 0x1227F0u);
    ctx->pc = 0x1227ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1227E8u;
    // 0x1227ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x1227E8u, 0x1227F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227F0u;
label_1227f0:
    // 0x1227f0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1227f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1227f4: 0xc05951e  jal         func_165478
    ctx->pc = 0x1227F4u;
    SET_GPR_U32(ctx, 31, 0x1227FCu);
    ctx->pc = 0x1227F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1227F4u;
    // 0x1227f8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x1227F4u, 0x1227FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227FCu;
label_1227fc:
    // 0x1227fc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1227fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x122800: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x122800u;
    SET_GPR_U32(ctx, 31, 0x122808u);
    ctx->pc = 0x122804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122800u;
    // 0x122804: 0x24847eb8  addiu       $a0, $a0, 0x7EB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x122800u, 0x122808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122808u;
label_122808:
    // 0x122808: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x122808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x12280c: 0xc0489c0  jal         func_122700
    ctx->pc = 0x12280Cu;
    SET_GPR_U32(ctx, 31, 0x122814u);
    ctx->pc = 0x122810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12280Cu;
    // 0x122810: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122700u, 0x12280Cu, 0x122814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122814u;
label_122814:
    // 0x122814: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x122814u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x122818: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x122818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12281c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12281Cu;
    {
        const bool branch_taken_0x12281c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12281Cu;
        // 0x122820: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12281c) {
            ctx->pc = 0x12284Cu;
            goto label_12284c;
        }
    }
    ctx->pc = 0x122824u;
    // 0x122824: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122824u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122828: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122828u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x12282c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12282Cu;
    {
        const bool branch_taken_0x12282c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12282Cu;
        // 0x122830: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12282c) {
            ctx->pc = 0x122840u;
            goto label_122840;
        }
    }
    ctx->pc = 0x122834u;
    // 0x122834: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x122834u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122838: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x122838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12283c: 0xa1cf000b  sb          $t7, 0xB($t6)
    ctx->pc = 0x12283cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 11), (uint8_t)GPR_U32(ctx, 15));
label_122840:
    // 0x122840: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122844: 0x8059c1c  j           func_167070
    ctx->pc = 0x122844u;
    ctx->pc = 0x122848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122844u;
    // 0x122848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x12284Cu;
label_12284c:
    // 0x12284c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12284cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122850: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122854: 0x3e00008  jr          $ra
    ctx->pc = 0x122854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122854u;
        // 0x122858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12285Cu;
    // 0x12285c: 0x0  nop
    ctx->pc = 0x12285cu;
    // NOP
    ctx->pc = 0x122860u;
}
