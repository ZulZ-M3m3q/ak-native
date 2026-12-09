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

// Function: sub_001BF6C8
// Address: 0x1bf6c8 - 0x1bf820
void sub_001BF6C8_0x1bf6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF6C8_0x1bf6c8");
#endif

    switch (ctx->pc) {
        case 0x1bf6ecu: goto label_1bf6ec;
        case 0x1bf734u: goto label_1bf734;
        case 0x1bf744u: goto label_1bf744;
        case 0x1bf7d8u: goto label_1bf7d8;
        case 0x1bf7e4u: goto label_1bf7e4;
        default: break;
    }

    ctx->pc = 0x1bf6c8u;

    // 0x1bf6c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bf6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bf6cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1bf6ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf6d0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1bf6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1bf6d4: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1bf6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1bf6d8: 0x8c8c01b8  lw          $t4, 0x1B8($a0)
    ctx->pc = 0x1bf6d8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1bf6dc: 0x1180004e  beqz        $t4, . + 4 + (0x4E << 2)
    ctx->pc = 0x1BF6DCu;
    {
        const bool branch_taken_0x1bf6dc = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF6DCu;
        // 0x1bf6e0: 0x180402d  daddu       $t0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf6dc) {
            ctx->pc = 0x1BF818u;
            goto label_1bf818;
        }
    }
    ctx->pc = 0x1BF6E4u;
    // 0x1bf6e4: 0x24870004  addiu       $a3, $a0, 0x4
    ctx->pc = 0x1bf6e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1bf6e8: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x1bf6e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bf6ec:
    // 0x1bf6ec: 0x8d4d0178  lw          $t5, 0x178($t2)
    ctx->pc = 0x1bf6ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 376)));
    // 0x1bf6f0: 0x25ab0008  addiu       $t3, $t5, 0x8
    ctx->pc = 0x1bf6f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1bf6f4: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x1bf6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1bf6f8: 0x15e50012  bne         $t7, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BF6F8u;
    {
        const bool branch_taken_0x1bf6f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x1BF6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF6F8u;
        // 0x1bf6fc: 0xaf702b  sltu        $t6, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf6f8) {
            ctx->pc = 0x1BF744u;
            goto label_1bf744;
        }
    }
    ctx->pc = 0x1BF700u;
    // 0x1bf700: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x1bf700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x1bf704: 0x258fffff  addiu       $t7, $t4, -0x1
    ctx->pc = 0x1bf704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1bf708: 0xac8f01b8  sw          $t7, 0x1B8($a0)
    ctx->pc = 0x1bf708u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 440), GPR_U32(ctx, 15));
    // 0x1bf70c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1bf70cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bf710: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1bf710u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1bf714: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1bf714u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1bf718: 0x8dee0178  lw          $t6, 0x178($t7)
    ctx->pc = 0x1bf718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 376)));
    // 0x1bf71c: 0xad4e0178  sw          $t6, 0x178($t2)
    ctx->pc = 0x1bf71cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 376), GPR_U32(ctx, 14));
    // 0x1bf720: 0xadc90010  sw          $t1, 0x10($t6)
    ctx->pc = 0x1bf720u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 9));
    // 0x1bf724: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1bf724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf728: 0xaded0010  sw          $t5, 0x10($t7)
    ctx->pc = 0x1bf728u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 13));
    // 0x1bf72c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1bf72cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf730: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x1bf730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_1bf734:
    // 0x1bf734: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1bf734u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bf738: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1bf738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bf73c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF73Cu;
        // 0x1bf740: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF744u;
label_1bf744:
    // 0x1bf744: 0x11c00030  beqz        $t6, . + 4 + (0x30 << 2)
    ctx->pc = 0x1BF744u;
    {
        const bool branch_taken_0x1bf744 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF744u;
        // 0x1bf748: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf744) {
            ctx->pc = 0x1BF808u;
            goto label_1bf808;
        }
    }
    ctx->pc = 0x1BF74Cu;
    // 0x1bf74c: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x1bf74cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x1bf750: 0x2489001c  addiu       $t1, $a0, 0x1C
    ctx->pc = 0x1bf750u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x1bf754: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x1bf754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1bf758: 0x8d6e0004  lw          $t6, 0x4($t3)
    ctx->pc = 0x1bf758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1bf75c: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1bf75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x1bf760: 0x1c57023  subu        $t6, $t6, $a1
    ctx->pc = 0x1bf760u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1bf764: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1bf764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bf768: 0xad6e0004  sw          $t6, 0x4($t3)
    ctx->pc = 0x1bf768u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
    // 0x1bf76c: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x1bf76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x1bf770: 0x8d4d0178  lw          $t5, 0x178($t2)
    ctx->pc = 0x1bf770u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 376)));
    // 0x1bf774: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x1bf774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1bf778: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1bf778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1bf77c: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x1bf77cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x1bf780: 0x8d4c0178  lw          $t4, 0x178($t2)
    ctx->pc = 0x1bf780u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 376)));
    // 0x1bf784: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x1bf784u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1bf788: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x1bf788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x1bf78c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1bf78cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bf790: 0xadc70004  sw          $a3, 0x4($t6)
    ctx->pc = 0x1bf790u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 7));
    // 0x1bf794: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x1bf794u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x1bf798: 0x8cef0014  lw          $t7, 0x14($a3)
    ctx->pc = 0x1bf798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x1bf79c: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x1bf79cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf7a0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1bf7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1bf7a4: 0xacef0014  sw          $t7, 0x14($a3)
    ctx->pc = 0x1bf7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 15));
    // 0x1bf7a8: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x1bf7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    // 0x1bf7ac: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x1bf7acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1bf7b0: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1bf7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x1bf7b4: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x1bf7b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bf7b8: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x1bf7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    // 0x1bf7bc: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1bf7bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf7c0: 0x8d2f0004  lw          $t7, 0x4($t1)
    ctx->pc = 0x1bf7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1bf7c4: 0x55cf0007  bnel        $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF7C4u;
    {
        const bool branch_taken_0x1bf7c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1bf7c4) {
            ctx->pc = 0x1BF7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF7C4u;
            // 0x1bf7c8: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF7E4u;
            goto label_1bf7e4;
        }
    }
    ctx->pc = 0x1BF7CCu;
    // 0x1bf7cc: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x1bf7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf7d0: 0xc093376  jal         func_24CDD8
    ctx->pc = 0x1BF7D0u;
    SET_GPR_U32(ctx, 31, 0x1BF7D8u);
    ctx->pc = 0x1BF7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF7D0u;
    // 0x1bf7d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CDD8u, 0x1BF7D0u, 0x1BF7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF7D8u;
label_1bf7d8:
    // 0x1bf7d8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1bf7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1bf7dc: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1BF7DCu;
    {
        const bool branch_taken_0x1bf7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF7DCu;
        // 0x1bf7e0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf7dc) {
            ctx->pc = 0x1BF734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf734;
        }
    }
    ctx->pc = 0x1BF7E4u;
label_1bf7e4:
    // 0x1bf7e4: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x1bf7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x1bf7e8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1bf7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1bf7ec: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1bf7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x1bf7f0: 0xadd00000  sw          $s0, 0x0($t6)
    ctx->pc = 0x1bf7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 16));
    // 0x1bf7f4: 0x8d2f0014  lw          $t7, 0x14($t1)
    ctx->pc = 0x1bf7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x1bf7f8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bf7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1bf7fc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1BF7FCu;
    {
        const bool branch_taken_0x1bf7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF7FCu;
        // 0x1bf800: 0xad2f0014  sw          $t7, 0x14($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf7fc) {
            ctx->pc = 0x1BF7D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf7d8;
        }
    }
    ctx->pc = 0x1BF804u;
    // 0x1bf804: 0x0  nop
    ctx->pc = 0x1bf804u;
    // NOP
label_1bf808:
    // 0x1bf808: 0x100602d  daddu       $t4, $t0, $zero
    ctx->pc = 0x1bf808u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf80c: 0x128782b  sltu        $t7, $t1, $t0
    ctx->pc = 0x1bf80cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1bf810: 0x15e0ffb6  bnez        $t7, . + 4 + (-0x4A << 2)
    ctx->pc = 0x1BF810u;
    {
        const bool branch_taken_0x1bf810 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF810u;
        // 0x1bf814: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf810) {
            ctx->pc = 0x1BF6ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf6ec;
        }
    }
    ctx->pc = 0x1BF818u;
label_1bf818:
    // 0x1bf818: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1BF818u;
    {
        const bool branch_taken_0x1bf818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF818u;
        // 0x1bf81c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf818) {
            ctx->pc = 0x1BF734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf734;
        }
    }
    ctx->pc = 0x1BF820u;
}
