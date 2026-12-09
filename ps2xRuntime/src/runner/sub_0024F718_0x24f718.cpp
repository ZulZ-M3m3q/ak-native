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

// Function: sub_0024F718
// Address: 0x24f718 - 0x24f7c8
void sub_0024F718_0x24f718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F718_0x24f718");
#endif

    switch (ctx->pc) {
        case 0x24f778u: goto label_24f778;
        case 0x24f78cu: goto label_24f78c;
        case 0x24f7a4u: goto label_24f7a4;
        default: break;
    }

    ctx->pc = 0x24f718u;

    // 0x24f718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f71c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x24f71cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x24f720: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f724: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f728: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f72c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24f72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f730: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24f730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24f734: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24f734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f738: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24f738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24f73c: 0xc59023  subu        $s2, $a2, $a1
    ctx->pc = 0x24f73cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x24f740: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x24f740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24f744: 0x89e00  sll         $s3, $t0, 24
    ctx->pc = 0x24f744u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x24f748: 0x8dee7194  lw          $t6, 0x7194($t7)
    ctx->pc = 0x24f748u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 29076)));
    // 0x24f74c: 0x139e03  sra         $s3, $s3, 24
    ctx->pc = 0x24f74cu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 24));
    // 0x24f750: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x24f750u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f754: 0x8d8dfff4  lw          $t5, -0xC($t4)
    ctx->pc = 0x24f754u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x24f758: 0x1b26823  subu        $t5, $t5, $s2
    ctx->pc = 0x24f758u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x24f75c: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x24f75cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x24f760: 0xee702b  sltu        $t6, $a3, $t6
    ctx->pc = 0x24f760u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24f764: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F764u;
    {
        const bool branch_taken_0x24f764 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F764u;
        // 0x24f768: 0xaca023  subu        $s4, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f764) {
            ctx->pc = 0x24F778u;
            goto label_24f778;
        }
    }
    ctx->pc = 0x24F76Cu;
    // 0x24f76c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24f76cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24f770: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24F770u;
    SET_GPR_U32(ctx, 31, 0x24F778u);
    ctx->pc = 0x24F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F770u;
    // 0x24f774: 0x248437d0  addiu       $a0, $a0, 0x37D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24F770u, 0x24F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F778u;
label_24f778:
    // 0x24f778: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24f778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f77c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24f77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24f780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f784: 0xc093516  jal         func_24D458
    ctx->pc = 0x24F784u;
    SET_GPR_U32(ctx, 31, 0x24F78Cu);
    ctx->pc = 0x24F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F784u;
    // 0x24f788: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x24F784u, 0x24F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F78Cu;
label_24f78c:
    // 0x24f78c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24f78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f790: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F790u;
    {
        const bool branch_taken_0x24f790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F790u;
        // 0x24f794: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f790) {
            ctx->pc = 0x24F7A4u;
            goto label_24f7a4;
        }
    }
    ctx->pc = 0x24F798u;
    // 0x24f798: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24f798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24f79c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x24F79Cu;
    SET_GPR_U32(ctx, 31, 0x24F7A4u);
    ctx->pc = 0x24F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F79Cu;
    // 0x24f7a0: 0x942021  addu        $a0, $a0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x24F79Cu, 0x24F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F7A4u;
label_24f7a4:
    // 0x24f7a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24f7a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f7a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f7a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f7ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f7acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f7b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f7b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f7b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24f7b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f7b8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24f7b8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f7bc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x24f7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24f7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x24F7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F7C0u;
        // 0x24f7c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F7C8u;
}
