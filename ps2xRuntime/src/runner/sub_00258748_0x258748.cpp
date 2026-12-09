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

// Function: sub_00258748
// Address: 0x258748 - 0x258850
void sub_00258748_0x258748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258748_0x258748");
#endif

    switch (ctx->pc) {
        case 0x2587c0u: goto label_2587c0;
        case 0x2587e0u: goto label_2587e0;
        case 0x2587f8u: goto label_2587f8;
        default: break;
    }

    ctx->pc = 0x258748u;

    // 0x258748: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x258748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25874c: 0x82e00  sll         $a1, $t0, 24
    ctx->pc = 0x25874cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258750: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x258750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x258754: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x258754u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x258758: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x258758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x25875c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x25875cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x258760: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x258760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258764: 0xffbe0058  sd          $fp, 0x58($sp)
    ctx->pc = 0x258764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 30));
    // 0x258768: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x258768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25876c: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x25876cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x258770: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x258770u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258774: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x258774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x258778: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x258778u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25877c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x25877cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x258780: 0xffc60000  sd          $a2, 0x0($fp)
    ctx->pc = 0x258780u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 6));
    // 0x258784: 0x8ced0004  lw          $t5, 0x4($a3)
    ctx->pc = 0x258784u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x258788: 0x25af000f  addiu       $t7, $t5, 0xF
    ctx->pc = 0x258788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
    // 0x25878c: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x25878cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258790: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x258790u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x258794: 0x14d702a  slt         $t6, $t2, $t5
    ctx->pc = 0x258794u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x258798: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x258798u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x25879c: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x25879Cu;
    {
        const bool branch_taken_0x25879c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2587A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25879Cu;
        // 0x2587a0: 0x3afe823  subu        $sp, $sp, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25879c) {
            ctx->pc = 0x2587C4u;
            goto label_2587c4;
        }
    }
    ctx->pc = 0x2587A4u;
    // 0x2587a4: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x2587a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2587a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2587acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587b0: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x2587b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587b4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2587b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2587b8: 0xc097c64  jal         func_25F190
    ctx->pc = 0x2587B8u;
    SET_GPR_U32(ctx, 31, 0x2587C0u);
    ctx->pc = 0x2587BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2587B8u;
    // 0x2587bc: 0x1a0882d  daddu       $s1, $t5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F190u, 0x2587B8u, 0x2587C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587C0u;
label_2587c0:
    // 0x2587c0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2587c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2587c4:
    // 0x2587c4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2587c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x2587c8: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2587C8u;
    {
        const bool branch_taken_0x2587c8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x2587CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2587C8u;
        // 0x2587cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2587c8) {
            ctx->pc = 0x258810u;
            goto label_258810;
        }
    }
    ctx->pc = 0x2587D0u;
    // 0x2587d0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2587d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587d4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2587d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2587d8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2587d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587dc: 0x2307821  addu        $t7, $s1, $s0
    ctx->pc = 0x2587dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_2587e0:
    // 0x2587e0: 0x93ce0004  lbu         $t6, 0x4($fp)
    ctx->pc = 0x2587e0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x2587e4: 0x81e50000  lb          $a1, 0x0($t7)
    ctx->pc = 0x2587e4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2587e8: 0x15c00006  bnez        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x2587E8u;
    {
        const bool branch_taken_0x2587e8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2587ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2587E8u;
        // 0x2587ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2587e8) {
            ctx->pc = 0x258804u;
            goto label_258804;
        }
    }
    ctx->pc = 0x2587F0u;
    // 0x2587f0: 0xc0980dc  jal         func_260370
    ctx->pc = 0x2587F0u;
    SET_GPR_U32(ctx, 31, 0x2587F8u);
    ctx->pc = 0x2587F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2587F0u;
    // 0x2587f4: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260370u, 0x2587F0u, 0x2587F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587F8u;
label_2587f8:
    // 0x2587f8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x2587f8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x2587fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2587FCu;
    {
        const bool branch_taken_0x2587fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2587fc) {
            ctx->pc = 0x258800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2587FCu;
            // 0x258800: 0xa3d40004  sb          $s4, 0x4($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258804u;
            goto label_258804;
        }
    }
    ctx->pc = 0x258804u;
label_258804:
    // 0x258804: 0x213782a  slt         $t7, $s0, $s3
    ctx->pc = 0x258804u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x258808: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x258808u;
    {
        const bool branch_taken_0x258808 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258808u;
        // 0x25880c: 0x2307821  addu        $t7, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258808) {
            ctx->pc = 0x2587E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2587e0;
        }
    }
    ctx->pc = 0x258810u;
label_258810:
    // 0x258810: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x258810u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x258814: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x258814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258818: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x258818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x25881c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x25881cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x258820: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x258820u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
    // 0x258824: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x258824u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258828: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x258828u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25882c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x25882cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x258830: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x258830u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x258834: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x258834u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x258838: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x258838u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25883c: 0xdfbe0058  ld          $fp, 0x58($sp)
    ctx->pc = 0x25883cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x258840: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x258840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x258844: 0x3e00008  jr          $ra
    ctx->pc = 0x258844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258844u;
        // 0x258848: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25884Cu;
    // 0x25884c: 0x0  nop
    ctx->pc = 0x25884cu;
    // NOP
    ctx->pc = 0x258850u;
}
