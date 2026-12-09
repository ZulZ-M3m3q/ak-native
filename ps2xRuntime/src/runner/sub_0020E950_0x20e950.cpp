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

// Function: sub_0020E950
// Address: 0x20e950 - 0x20e9d8
void sub_0020E950_0x20e950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E950_0x20e950");
#endif

    switch (ctx->pc) {
        case 0x20e968u: goto label_20e968;
        case 0x20e970u: goto label_20e970;
        case 0x20e990u: goto label_20e990;
        case 0x20e9a4u: goto label_20e9a4;
        case 0x20e9acu: goto label_20e9ac;
        case 0x20e9c0u: goto label_20e9c0;
        default: break;
    }

    ctx->pc = 0x20e950u;

    // 0x20e950: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20e950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20e954: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20e954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20e958: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20e958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20e95c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20e95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20e960: 0xc083a18  jal         func_20E860
    ctx->pc = 0x20E960u;
    SET_GPR_U32(ctx, 31, 0x20E968u);
    ctx->pc = 0x20E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E960u;
    // 0x20e964: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E860u, 0x20E960u, 0x20E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E968u;
label_20e968:
    // 0x20e968: 0xc082918  jal         func_20A460
    ctx->pc = 0x20E968u;
    SET_GPR_U32(ctx, 31, 0x20E970u);
    ctx->pc = 0x20E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E968u;
    // 0x20e96c: 0x8e244580  lw          $a0, 0x4580($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20E968u, 0x20E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E970u;
label_20e970:
    // 0x20e970: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x20e970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x20e974: 0x2470d700  addiu       $s0, $v1, -0x2900
    ctx->pc = 0x20e974u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956800));
    // 0x20e978: 0x26030200  addiu       $v1, $s0, 0x200
    ctx->pc = 0x20e978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x20e97c: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x20e97cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20e980: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x20E980u;
    {
        const bool branch_taken_0x20e980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E980u;
        // 0x20e984: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e980) {
            ctx->pc = 0x20E9B8u;
            goto label_20e9b8;
        }
    }
    ctx->pc = 0x20E988u;
    // 0x20e988: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x20e988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20e98c: 0x0  nop
    ctx->pc = 0x20e98cu;
    // NOP
label_20e990:
    // 0x20e990: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x20E990u;
    {
        const bool branch_taken_0x20e990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e990) {
            ctx->pc = 0x20E994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E990u;
            // 0x20e994: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E9ACu;
            goto label_20e9ac;
        }
    }
    ctx->pc = 0x20E998u;
    // 0x20e998: 0x8e244580  lw          $a0, 0x4580($s1)
    ctx->pc = 0x20e998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17792)));
    // 0x20e99c: 0xc082910  jal         func_20A440
    ctx->pc = 0x20E99Cu;
    SET_GPR_U32(ctx, 31, 0x20E9A4u);
    ctx->pc = 0x20E9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E99Cu;
    // 0x20e9a0: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x20E99Cu, 0x20E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E9A4u;
label_20e9a4:
    // 0x20e9a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20E9A4u;
    {
        const bool branch_taken_0x20e9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E9A4u;
        // 0x20e9a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e9a4) {
            ctx->pc = 0x20E9C4u;
            goto label_20e9c4;
        }
    }
    ctx->pc = 0x20E9ACu;
label_20e9ac:
    // 0x20e9ac: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x20e9acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20e9b0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x20E9B0u;
    {
        const bool branch_taken_0x20e9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e9b0) {
            ctx->pc = 0x20E9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E9B0u;
            // 0x20e9b4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e990;
        }
    }
    ctx->pc = 0x20E9B8u;
label_20e9b8:
    // 0x20e9b8: 0xc082910  jal         func_20A440
    ctx->pc = 0x20E9B8u;
    SET_GPR_U32(ctx, 31, 0x20E9C0u);
    ctx->pc = 0x20E9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E9B8u;
    // 0x20e9bc: 0x8e244580  lw          $a0, 0x4580($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x20E9B8u, 0x20E9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E9C0u;
label_20e9c0:
    // 0x20e9c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20e9c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20e9c4:
    // 0x20e9c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20e9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e9c8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20e9c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e9cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20e9ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x20E9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E9D0u;
        // 0x20e9d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E9D8u;
}
