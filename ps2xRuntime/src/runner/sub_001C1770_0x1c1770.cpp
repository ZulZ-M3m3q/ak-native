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

// Function: sub_001C1770
// Address: 0x1c1770 - 0x1c1850
void sub_001C1770_0x1c1770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1770_0x1c1770");
#endif

    switch (ctx->pc) {
        case 0x1c17acu: goto label_1c17ac;
        case 0x1c17c4u: goto label_1c17c4;
        case 0x1c17dcu: goto label_1c17dc;
        case 0x1c17fcu: goto label_1c17fc;
        case 0x1c1818u: goto label_1c1818;
        case 0x1c1838u: goto label_1c1838;
        default: break;
    }

    ctx->pc = 0x1c1770u;

    // 0x1c1770: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c1770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c1774: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c1774u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c1778: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c1778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c177c: 0x25ed3c40  addiu       $t5, $t7, 0x3C40
    ctx->pc = 0x1c177cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x1c1780: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c1780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c1784: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1c1784u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1788: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c1788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1c178c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c178cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1790: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1c1790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1c1794: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1798: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c1798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c179c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1c179cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17a0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c17a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c17a4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1c17a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17a8: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x1c17a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
label_1c17ac:
    // 0x1c17ac: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1c17acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1c17b0: 0x15e00021  bnez        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C17B0u;
    {
        const bool branch_taken_0x1c17b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C17B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C17B0u;
        // 0x1c17b4: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c17b0) {
            ctx->pc = 0x1C1838u;
            goto label_1c1838;
        }
    }
    ctx->pc = 0x1C17B8u;
    // 0x1c17b8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c17b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c17bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c17bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17c0: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1c17c0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
label_1c17c4:
    // 0x1c17c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c17c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c17c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c17c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c17ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c17d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17d4: 0xc070adc  jal         func_1C2B70
    ctx->pc = 0x1C17D4u;
    SET_GPR_U32(ctx, 31, 0x1C17DCu);
    ctx->pc = 0x1C17D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C17D4u;
    // 0x1c17d8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2B70u, 0x1C17D4u, 0x1C17DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17DCu;
label_1c17dc:
    // 0x1c17dc: 0x922e001e  lbu         $t6, 0x1E($s1)
    ctx->pc = 0x1c17dcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x1c17e0: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1c17e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c17e4: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C17E4u;
    {
        const bool branch_taken_0x1c17e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1C17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C17E4u;
        // 0x1c17e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c17e4) {
            ctx->pc = 0x1C17FCu;
            goto label_1c17fc;
        }
    }
    ctx->pc = 0x1C17ECu;
    // 0x1c17ec: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1c17ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c17f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17f4: 0xc0709a0  jal         func_1C2680
    ctx->pc = 0x1C17F4u;
    SET_GPR_U32(ctx, 31, 0x1C17FCu);
    ctx->pc = 0x1C17F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C17F4u;
    // 0x1c17f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2680u, 0x1C17F4u, 0x1C17FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17FCu;
label_1c17fc:
    // 0x1c17fc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1c17fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1800: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c1800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1804: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c1804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1808: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1c1808u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c180c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1c180cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1810: 0xc07105e  jal         func_1C4178
    ctx->pc = 0x1C1810u;
    SET_GPR_U32(ctx, 31, 0x1C1818u);
    ctx->pc = 0x1C1814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1810u;
    // 0x1c1814: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4178u, 0x1C1810u, 0x1C1818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1818u;
label_1c1818:
    // 0x1c1818: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c1818u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c181c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c181cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1820: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c1820u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1824: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c1824u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c1828: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c1828u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c182c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c182cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c1830: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1830u;
        // 0x1c1834: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1838u;
label_1c1838:
    // 0x1c1838: 0x24a50c00  addiu       $a1, $a1, 0xC00
    ctx->pc = 0x1c1838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3072));
    // 0x1c183c: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x1c183cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c1840: 0x15e0ffda  bnez        $t7, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1C1840u;
    {
        const bool branch_taken_0x1c1840 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1840u;
        // 0x1c1844: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1840) {
            ctx->pc = 0x1C17ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c17ac;
        }
    }
    ctx->pc = 0x1C1848u;
    // 0x1c1848: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1C1848u;
    {
        const bool branch_taken_0x1c1848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1848u;
        // 0x1c184c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1848) {
            ctx->pc = 0x1C17C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c17c4;
        }
    }
    ctx->pc = 0x1C1850u;
}
