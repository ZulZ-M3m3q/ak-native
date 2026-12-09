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

// Function: sub_00122580
// Address: 0x122580 - 0x122628
void sub_00122580_0x122580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122580_0x122580");
#endif

    switch (ctx->pc) {
        case 0x122598u: goto label_122598;
        case 0x1225a4u: goto label_1225a4;
        case 0x1225b0u: goto label_1225b0;
        case 0x1225bcu: goto label_1225bc;
        case 0x122614u: goto label_122614;
        default: break;
    }

    ctx->pc = 0x122580u;

    // 0x122580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x122580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x122584: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122588: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x122588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12258c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12258cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122590: 0xc041c66  jal         func_107198
    ctx->pc = 0x122590u;
    SET_GPR_U32(ctx, 31, 0x122598u);
    ctx->pc = 0x122594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122590u;
    // 0x122594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x122590u, 0x122598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122598u;
label_122598:
    // 0x122598: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x122598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12259c: 0xc05951e  jal         func_165478
    ctx->pc = 0x12259Cu;
    SET_GPR_U32(ctx, 31, 0x1225A4u);
    ctx->pc = 0x1225A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12259Cu;
    // 0x1225a0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x12259Cu, 0x1225A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1225A4u;
label_1225a4:
    // 0x1225a4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1225a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1225a8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1225A8u;
    SET_GPR_U32(ctx, 31, 0x1225B0u);
    ctx->pc = 0x1225ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1225A8u;
    // 0x1225ac: 0x24847e60  addiu       $a0, $a0, 0x7E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1225A8u, 0x1225B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1225B0u;
label_1225b0:
    // 0x1225b0: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x1225b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1225b4: 0xc048474  jal         func_1211D0
    ctx->pc = 0x1225B4u;
    SET_GPR_U32(ctx, 31, 0x1225BCu);
    ctx->pc = 0x1225B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1225B4u;
    // 0x1225b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1211D0u, 0x1225B4u, 0x1225BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1225BCu;
label_1225bc:
    // 0x1225bc: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1225bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1225c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1225c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1225c4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1225C4u;
    {
        const bool branch_taken_0x1225c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1225C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1225C4u;
        // 0x1225c8: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1225c4) {
            ctx->pc = 0x122614u;
            goto label_122614;
        }
    }
    ctx->pc = 0x1225CCu;
    // 0x1225cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1225ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1225d0: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x1225d0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x1225d4: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1225D4u;
    {
        const bool branch_taken_0x1225d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1225D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1225D4u;
        // 0x1225d8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1225d4) {
            ctx->pc = 0x122608u;
            goto label_122608;
        }
    }
    ctx->pc = 0x1225DCu;
    // 0x1225dc: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x1225dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1225e0: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1225e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1225e4: 0x25effffe  addiu       $t7, $t7, -0x2
    ctx->pc = 0x1225e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967294));
    // 0x1225e8: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x1225e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1225ec: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1225ECu;
    {
        const bool branch_taken_0x1225ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1225F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1225ECu;
        // 0x1225f0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1225ec) {
            ctx->pc = 0x122608u;
            goto label_122608;
        }
    }
    ctx->pc = 0x1225F4u;
    // 0x1225f4: 0x8deea1cc  lw          $t6, -0x5E34($t7)
    ctx->pc = 0x1225f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294943180)));
    // 0x1225f8: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x1225f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1225fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1225fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122600: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x122600u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x122604: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122604u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_122608:
    // 0x122608: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12260c: 0x8059c1c  j           func_167070
    ctx->pc = 0x12260Cu;
    ctx->pc = 0x122610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12260Cu;
    // 0x122610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x122614u;
label_122614:
    // 0x122614: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122614u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122618: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12261c: 0x3e00008  jr          $ra
    ctx->pc = 0x12261Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12261Cu;
        // 0x122620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12261Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122624u;
    // 0x122624: 0x0  nop
    ctx->pc = 0x122624u;
    // NOP
    ctx->pc = 0x122628u;
}
