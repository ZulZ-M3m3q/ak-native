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

// Function: sub_00172748
// Address: 0x172748 - 0x172928
void sub_00172748_0x172748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172748_0x172748");
#endif

    switch (ctx->pc) {
        case 0x172780u: goto label_172780;
        case 0x1727d0u: goto label_1727d0;
        case 0x172820u: goto label_172820;
        case 0x172870u: goto label_172870;
        case 0x1728c0u: goto label_1728c0;
        case 0x172910u: goto label_172910;
        default: break;
    }

    ctx->pc = 0x172748u;

    // 0x172748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17274c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17274cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172750: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172754: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x172754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x172758: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17275c: 0x8c8f00e4  lw          $t7, 0xE4($a0)
    ctx->pc = 0x17275cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
    // 0x172760: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x172760u;
    {
        const bool branch_taken_0x172760 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x172764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172760u;
        // 0x172764: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172760) {
            ctx->pc = 0x172780u;
            goto label_172780;
        }
    }
    ctx->pc = 0x172768u;
    // 0x172768: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x17276c: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x17276cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x172770: 0x24a5bd88  addiu       $a1, $a1, -0x4278
    ctx->pc = 0x172770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950280));
    // 0x172774: 0x24c66bf0  addiu       $a2, $a2, 0x6BF0
    ctx->pc = 0x172774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27632));
    // 0x172778: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x172778u;
    SET_GPR_U32(ctx, 31, 0x172780u);
    ctx->pc = 0x17277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172778u;
    // 0x17277c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172778u, 0x172780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172780u;
label_172780:
    // 0x172780: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x172780u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
    // 0x172784: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172788: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172788u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17278c: 0x3e00008  jr          $ra
    ctx->pc = 0x17278Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17278Cu;
        // 0x172790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17278Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172794u;
    // 0x172794: 0x0  nop
    ctx->pc = 0x172794u;
    // NOP
    // 0x172798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17279c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17279cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1727a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1727a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1727a4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1727a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1727a8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1727a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1727ac: 0x8c8f00e4  lw          $t7, 0xE4($a0)
    ctx->pc = 0x1727acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
    // 0x1727b0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1727B0u;
    {
        const bool branch_taken_0x1727b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1727B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1727B0u;
        // 0x1727b4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1727b0) {
            ctx->pc = 0x1727D0u;
            goto label_1727d0;
        }
    }
    ctx->pc = 0x1727B8u;
    // 0x1727b8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1727b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1727bc: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x1727bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x1727c0: 0x24a5bd88  addiu       $a1, $a1, -0x4278
    ctx->pc = 0x1727c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950280));
    // 0x1727c4: 0x24c66bf0  addiu       $a2, $a2, 0x6BF0
    ctx->pc = 0x1727c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27632));
    // 0x1727c8: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x1727C8u;
    SET_GPR_U32(ctx, 31, 0x1727D0u);
    ctx->pc = 0x1727CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1727C8u;
    // 0x1727cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x1727C8u, 0x1727D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1727D0u;
label_1727d0:
    // 0x1727d0: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x1727d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    // 0x1727d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1727d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1727d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1727d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1727dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1727DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1727E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1727DCu;
        // 0x1727e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1727DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1727E4u;
    // 0x1727e4: 0x0  nop
    ctx->pc = 0x1727e4u;
    // NOP
    // 0x1727e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1727e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1727ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1727ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1727f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1727f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1727f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1727f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1727f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1727f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1727fc: 0x8c8f00e4  lw          $t7, 0xE4($a0)
    ctx->pc = 0x1727fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
    // 0x172800: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x172800u;
    {
        const bool branch_taken_0x172800 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x172804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172800u;
        // 0x172804: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172800) {
            ctx->pc = 0x172820u;
            goto label_172820;
        }
    }
    ctx->pc = 0x172808u;
    // 0x172808: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x17280c: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x17280cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x172810: 0x24a5bd88  addiu       $a1, $a1, -0x4278
    ctx->pc = 0x172810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950280));
    // 0x172814: 0x24c66bf0  addiu       $a2, $a2, 0x6BF0
    ctx->pc = 0x172814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27632));
    // 0x172818: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x172818u;
    SET_GPR_U32(ctx, 31, 0x172820u);
    ctx->pc = 0x17281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172818u;
    // 0x17281c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172818u, 0x172820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172820u;
label_172820:
    // 0x172820: 0xac500014  sw          $s0, 0x14($v0)
    ctx->pc = 0x172820u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    // 0x172824: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172828: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172828u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17282c: 0x3e00008  jr          $ra
    ctx->pc = 0x17282Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17282Cu;
        // 0x172830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17282Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172834u;
    // 0x172834: 0x0  nop
    ctx->pc = 0x172834u;
    // NOP
    // 0x172838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17283c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17283cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172840: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172844: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x172844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x172848: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17284c: 0x8c8f00e4  lw          $t7, 0xE4($a0)
    ctx->pc = 0x17284cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
    // 0x172850: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x172850u;
    {
        const bool branch_taken_0x172850 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x172854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172850u;
        // 0x172854: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172850) {
            ctx->pc = 0x172870u;
            goto label_172870;
        }
    }
    ctx->pc = 0x172858u;
    // 0x172858: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x17285c: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x17285cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x172860: 0x24a5bd88  addiu       $a1, $a1, -0x4278
    ctx->pc = 0x172860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950280));
    // 0x172864: 0x24c66bf0  addiu       $a2, $a2, 0x6BF0
    ctx->pc = 0x172864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27632));
    // 0x172868: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x172868u;
    SET_GPR_U32(ctx, 31, 0x172870u);
    ctx->pc = 0x17286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172868u;
    // 0x17286c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172868u, 0x172870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172870u;
label_172870:
    // 0x172870: 0xac500018  sw          $s0, 0x18($v0)
    ctx->pc = 0x172870u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
    // 0x172874: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172878: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172878u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17287c: 0x3e00008  jr          $ra
    ctx->pc = 0x17287Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17287Cu;
        // 0x172880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17287Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172884u;
    // 0x172884: 0x0  nop
    ctx->pc = 0x172884u;
    // NOP
    // 0x172888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17288c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17288cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172890: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172894: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x172894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x172898: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17289c: 0x8c8f00e4  lw          $t7, 0xE4($a0)
    ctx->pc = 0x17289cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
    // 0x1728a0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1728A0u;
    {
        const bool branch_taken_0x1728a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1728A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1728A0u;
        // 0x1728a4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1728a0) {
            ctx->pc = 0x1728C0u;
            goto label_1728c0;
        }
    }
    ctx->pc = 0x1728A8u;
    // 0x1728a8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1728a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1728ac: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x1728acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x1728b0: 0x24a5bd88  addiu       $a1, $a1, -0x4278
    ctx->pc = 0x1728b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950280));
    // 0x1728b4: 0x24c66bf0  addiu       $a2, $a2, 0x6BF0
    ctx->pc = 0x1728b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27632));
    // 0x1728b8: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x1728B8u;
    SET_GPR_U32(ctx, 31, 0x1728C0u);
    ctx->pc = 0x1728BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1728B8u;
    // 0x1728bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x1728B8u, 0x1728C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1728C0u;
label_1728c0:
    // 0x1728c0: 0xac50001c  sw          $s0, 0x1C($v0)
    ctx->pc = 0x1728c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
    // 0x1728c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1728c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1728c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1728c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1728cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1728CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1728D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1728CCu;
        // 0x1728d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1728CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1728D4u;
    // 0x1728d4: 0x0  nop
    ctx->pc = 0x1728d4u;
    // NOP
    // 0x1728d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1728d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1728dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1728dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1728e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1728e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1728e4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1728e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1728e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1728e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1728ec: 0x8c8f00ec  lw          $t7, 0xEC($a0)
    ctx->pc = 0x1728ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x1728f0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1728F0u;
    {
        const bool branch_taken_0x1728f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1728F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1728F0u;
        // 0x1728f4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1728f0) {
            ctx->pc = 0x172910u;
            goto label_172910;
        }
    }
    ctx->pc = 0x1728F8u;
    // 0x1728f8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1728f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1728fc: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x1728fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x172900: 0x24a5bd98  addiu       $a1, $a1, -0x4268
    ctx->pc = 0x172900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950296));
    // 0x172904: 0x24c66be0  addiu       $a2, $a2, 0x6BE0
    ctx->pc = 0x172904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27616));
    // 0x172908: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x172908u;
    SET_GPR_U32(ctx, 31, 0x172910u);
    ctx->pc = 0x17290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172908u;
    // 0x17290c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172908u, 0x172910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172910u;
label_172910:
    // 0x172910: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x172910u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x172914: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172918: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172918u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17291c: 0x3e00008  jr          $ra
    ctx->pc = 0x17291Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17291Cu;
        // 0x172920: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17291Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172924u;
    // 0x172924: 0x0  nop
    ctx->pc = 0x172924u;
    // NOP
    ctx->pc = 0x172928u;
}
