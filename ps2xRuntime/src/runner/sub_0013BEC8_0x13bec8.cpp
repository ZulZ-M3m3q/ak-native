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

// Function: sub_0013BEC8
// Address: 0x13bec8 - 0x13bff8
void sub_0013BEC8_0x13bec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BEC8_0x13bec8");
#endif

    switch (ctx->pc) {
        case 0x13bf20u: goto label_13bf20;
        case 0x13bf2cu: goto label_13bf2c;
        case 0x13bf38u: goto label_13bf38;
        case 0x13bf44u: goto label_13bf44;
        case 0x13bf50u: goto label_13bf50;
        case 0x13bf58u: goto label_13bf58;
        case 0x13bf9cu: goto label_13bf9c;
        case 0x13bfccu: goto label_13bfcc;
        default: break;
    }

    ctx->pc = 0x13bec8u;

    // 0x13bec8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13bec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13becc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13beccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13bed0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13bed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13bed4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13bed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13bed8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13bed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13bedc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13bedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13bee0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13bee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x13bee4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x13bee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x13bee8: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x13bee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x13beec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13beecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13bef0: 0x8c8e0064  lw          $t6, 0x64($a0)
    ctx->pc = 0x13bef0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x13bef4: 0x19c00035  blez        $t6, . + 4 + (0x35 << 2)
    ctx->pc = 0x13BEF4u;
    {
        const bool branch_taken_0x13bef4 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BEF4u;
        // 0x13bef8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bef4) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BEFCu;
    // 0x13befc: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x13befcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13bf00: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x13bf00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13bf04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13bf04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bf08: 0x19c00020  blez        $t6, . + 4 + (0x20 << 2)
    ctx->pc = 0x13BF08u;
    {
        const bool branch_taken_0x13bf08 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BF08u;
        // 0x13bf0c: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bf08) {
            ctx->pc = 0x13BF8Cu;
            goto label_13bf8c;
        }
    }
    ctx->pc = 0x13BF10u;
    // 0x13bf10: 0x24960040  addiu       $s6, $a0, 0x40
    ctx->pc = 0x13bf10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x13bf14: 0x24950030  addiu       $s5, $a0, 0x30
    ctx->pc = 0x13bf14u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x13bf18: 0x24940050  addiu       $s4, $a0, 0x50
    ctx->pc = 0x13bf18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x13bf1c: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x13bf1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13bf20:
    // 0x13bf20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13bf20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bf24: 0xc051632  jal         func_1458C8
    ctx->pc = 0x13BF24u;
    SET_GPR_U32(ctx, 31, 0x13BF2Cu);
    ctx->pc = 0x13BF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BF24u;
    // 0x13bf28: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458C8u, 0x13BF24u, 0x13BF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BF2Cu;
label_13bf2c:
    // 0x13bf2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13bf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bf30: 0xc051638  jal         func_1458E0
    ctx->pc = 0x13BF30u;
    SET_GPR_U32(ctx, 31, 0x13BF38u);
    ctx->pc = 0x13BF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BF30u;
    // 0x13bf34: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458E0u, 0x13BF30u, 0x13BF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BF38u;
label_13bf38:
    // 0x13bf38: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x13bf38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x13bf3c: 0xc05163e  jal         func_1458F8
    ctx->pc = 0x13BF3Cu;
    SET_GPR_U32(ctx, 31, 0x13BF44u);
    ctx->pc = 0x13BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BF3Cu;
    // 0x13bf40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458F8u, 0x13BF3Cu, 0x13BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BF44u;
label_13bf44:
    // 0x13bf44: 0xae140058  sw          $s4, 0x58($s0)
    ctx->pc = 0x13bf44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 20));
    // 0x13bf48: 0xc051734  jal         func_145CD0
    ctx->pc = 0x13BF48u;
    SET_GPR_U32(ctx, 31, 0x13BF50u);
    ctx->pc = 0x13BF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BF48u;
    // 0x13bf4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145CD0u, 0x13BF48u, 0x13BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BF50u;
label_13bf50:
    // 0x13bf50: 0xc051734  jal         func_145CD0
    ctx->pc = 0x13BF50u;
    SET_GPR_U32(ctx, 31, 0x13BF58u);
    ctx->pc = 0x13BF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BF50u;
    // 0x13bf54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145CD0u, 0x13BF50u, 0x13BF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BF58u;
label_13bf58:
    // 0x13bf58: 0x8e0f0028  lw          $t7, 0x28($s0)
    ctx->pc = 0x13bf58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x13bf5c: 0x15f70004  bne         $t7, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13BF5Cu;
    {
        const bool branch_taken_0x13bf5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 23));
        ctx->pc = 0x13BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BF5Cu;
        // 0x13bf60: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bf5c) {
            ctx->pc = 0x13BF70u;
            goto label_13bf70;
        }
    }
    ctx->pc = 0x13BF64u;
    // 0x13bf64: 0x920f006c  lbu         $t7, 0x6C($s0)
    ctx->pc = 0x13bf64u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x13bf68: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x13BF68u;
    {
        const bool branch_taken_0x13bf68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13bf68) {
            ctx->pc = 0x13BF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13BF68u;
            // 0x13bf6c: 0x8e2f0064  lw          $t7, 0x64($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13BF78u;
            goto label_13bf78;
        }
    }
    ctx->pc = 0x13BF70u;
label_13bf70:
    // 0x13bf70: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x13bf70u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bf74: 0x8e2f0064  lw          $t7, 0x64($s1)
    ctx->pc = 0x13bf74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_13bf78:
    // 0x13bf78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x13bf78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13bf7c: 0xe980a  movz        $s3, $zero, $t6
    ctx->pc = 0x13bf7cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x13bf80: 0x24f782a  slt         $t7, $s2, $t7
    ctx->pc = 0x13bf80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13bf84: 0x15e0ffe6  bnez        $t7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x13BF84u;
    {
        const bool branch_taken_0x13bf84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BF84u;
        // 0x13bf88: 0x26100074  addiu       $s0, $s0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bf84) {
            ctx->pc = 0x13BF20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bf20;
        }
    }
    ctx->pc = 0x13BF8Cu;
label_13bf8c:
    // 0x13bf8c: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x13BF8Cu;
    {
        const bool branch_taken_0x13bf8c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BF8Cu;
        // 0x13bf90: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bf8c) {
            ctx->pc = 0x13BFD0u;
            goto label_13bfd0;
        }
    }
    ctx->pc = 0x13BF94u;
    // 0x13bf94: 0xc04efa4  jal         func_13BE90
    ctx->pc = 0x13BF94u;
    SET_GPR_U32(ctx, 31, 0x13BF9Cu);
    ctx->pc = 0x13BF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BF94u;
    // 0x13bf98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BE90u, 0x13BF94u, 0x13BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BF9Cu;
label_13bf9c:
    // 0x13bf9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13bf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bfa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13bfa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bfa4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13bfa4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13bfa8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13bfa8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13bfac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13bfacu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13bfb0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13bfb0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13bfb4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13bfb4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13bfb8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x13bfb8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13bfbc: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x13bfbcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13bfc0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13bfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13bfc4: 0x804ef7a  j           func_13BDE8
    ctx->pc = 0x13BFC4u;
    ctx->pc = 0x13BFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BFC4u;
    // 0x13bfc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BDE8u;
    sub_0013BDE8_0x13bde8(rdram, ctx, runtime); return;
    ctx->pc = 0x13BFCCu;
label_13bfcc:
    // 0x13bfcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13bfccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13bfd0:
    // 0x13bfd0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13bfd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13bfd4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13bfd4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13bfd8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13bfd8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13bfdc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13bfdcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13bfe0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13bfe0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13bfe4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x13bfe4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13bfe8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x13bfe8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13bfec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13bfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13bff0: 0x3e00008  jr          $ra
    ctx->pc = 0x13BFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BFF0u;
        // 0x13bff4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BFF8u;
}
