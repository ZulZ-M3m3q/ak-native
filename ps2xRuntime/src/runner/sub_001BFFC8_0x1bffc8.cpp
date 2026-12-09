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

// Function: sub_001BFFC8
// Address: 0x1bffc8 - 0x1c00a0
void sub_001BFFC8_0x1bffc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFFC8_0x1bffc8");
#endif

    switch (ctx->pc) {
        case 0x1c0000u: goto label_1c0000;
        case 0x1c0028u: goto label_1c0028;
        case 0x1c0068u: goto label_1c0068;
        case 0x1c006cu: goto label_1c006c;
        case 0x1c0088u: goto label_1c0088;
        default: break;
    }

    ctx->pc = 0x1bffc8u;

    // 0x1bffc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bffc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bffcc: 0x248d0018  addiu       $t5, $a0, 0x18
    ctx->pc = 0x1bffccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1bffd0: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1bffd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1bffd4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1bffd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1bffd8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1bffd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1bffdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bffdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bffe0: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1bffe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1bffe4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bffe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bffe8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1bffe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1bffec: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x1bffecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1bfff0: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1bfff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1bfff4: 0x11ed0028  beq         $t7, $t5, . + 4 + (0x28 << 2)
    ctx->pc = 0x1BFFF4u;
    {
        const bool branch_taken_0x1bfff4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x1BFFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFFF4u;
        // 0x1bfff8: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfff4) {
            ctx->pc = 0x1C0098u;
            goto label_1c0098;
        }
    }
    ctx->pc = 0x1BFFFCu;
    // 0x1bfffc: 0x24930130  addiu       $s3, $a0, 0x130
    ctx->pc = 0x1bfffcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 304));
label_1c0000:
    // 0x1c0000: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1c0000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0004: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x1c0004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1c0008: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x1c0008u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1c000c: 0x55e0001e  bnel        $t7, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C000Cu;
    {
        const bool branch_taken_0x1c000c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c000c) {
            ctx->pc = 0x1C0010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C000Cu;
            // 0x1c0010: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0088u;
            goto label_1c0088;
        }
    }
    ctx->pc = 0x1C0014u;
    // 0x1c0014: 0x8dd00008  lw          $s0, 0x8($t6)
    ctx->pc = 0x1c0014u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1c0018: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c0018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c001c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c001cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0020: 0xc06ff6e  jal         func_1BFDB8
    ctx->pc = 0x1C0020u;
    SET_GPR_U32(ctx, 31, 0x1C0028u);
    ctx->pc = 0x1C0024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0020u;
    // 0x1c0024: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFDB8u, 0x1C0020u, 0x1C0028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0028u;
label_1c0028:
    // 0x1c0028: 0xafb10024  sw          $s1, 0x24($sp)
    ctx->pc = 0x1c0028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 17));
    // 0x1c002c: 0x26440144  addiu       $a0, $s2, 0x144
    ctx->pc = 0x1c002cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 324));
    // 0x1c0030: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x1c0030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x1c0034: 0x8e4d0130  lw          $t5, 0x130($s2)
    ctx->pc = 0x1c0034u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 304)));
    // 0x1c0038: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1c0038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1c003c: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x1c003cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0040: 0xadd30004  sw          $s3, 0x4($t6)
    ctx->pc = 0x1c0040u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 19));
    // 0x1c0044: 0xae4e0130  sw          $t6, 0x130($s2)
    ctx->pc = 0x1c0044u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 304), GPR_U32(ctx, 14));
    // 0x1c0048: 0x8e6f0010  lw          $t7, 0x10($s3)
    ctx->pc = 0x1c0048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1c004c: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1c004cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0050: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c0050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c0054: 0xae6f0010  sw          $t7, 0x10($s3)
    ctx->pc = 0x1c0054u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 15));
    // 0x1c0058: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x1c0058u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    // 0x1c005c: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x1c005cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1c0060: 0xc0933c0  jal         func_24CF00
    ctx->pc = 0x1C0060u;
    SET_GPR_U32(ctx, 31, 0x1C0068u);
    ctx->pc = 0x1C0064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0060u;
    // 0x1c0064: 0xadaf000c  sw          $t7, 0xC($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CF00u, 0x1C0060u, 0x1C0068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0068u;
label_1c0068:
    // 0x1c0068: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c0068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c006c:
    // 0x1c006c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1c006cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c0070: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1c0070u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c0074: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1c0074u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c0078: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1c0078u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c007c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1c007cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c0080: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0080u;
        // 0x1c0084: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0088u;
label_1c0088:
    // 0x1c0088: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1c0088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1c008c: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1c008cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1c0090: 0x15edffdb  bne         $t7, $t5, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1C0090u;
    {
        const bool branch_taken_0x1c0090 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1C0094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0090u;
        // 0x1c0094: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0090) {
            ctx->pc = 0x1C0000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0000;
        }
    }
    ctx->pc = 0x1C0098u;
label_1c0098:
    // 0x1c0098: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1C0098u;
    {
        const bool branch_taken_0x1c0098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0098u;
        // 0x1c009c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0098) {
            ctx->pc = 0x1C006Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c006c;
        }
    }
    ctx->pc = 0x1C00A0u;
}
