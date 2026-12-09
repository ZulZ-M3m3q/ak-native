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

// Function: sub_0022A718
// Address: 0x22a718 - 0x22a830
void sub_0022A718_0x22a718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A718_0x22a718");
#endif

    switch (ctx->pc) {
        case 0x22a718u: goto label_22a718;
        case 0x22a71cu: goto label_22a71c;
        case 0x22a720u: goto label_22a720;
        case 0x22a724u: goto label_22a724;
        case 0x22a728u: goto label_22a728;
        case 0x22a72cu: goto label_22a72c;
        case 0x22a730u: goto label_22a730;
        case 0x22a734u: goto label_22a734;
        case 0x22a738u: goto label_22a738;
        case 0x22a73cu: goto label_22a73c;
        case 0x22a740u: goto label_22a740;
        case 0x22a744u: goto label_22a744;
        case 0x22a748u: goto label_22a748;
        case 0x22a74cu: goto label_22a74c;
        case 0x22a750u: goto label_22a750;
        case 0x22a754u: goto label_22a754;
        case 0x22a758u: goto label_22a758;
        case 0x22a75cu: goto label_22a75c;
        case 0x22a760u: goto label_22a760;
        case 0x22a764u: goto label_22a764;
        case 0x22a768u: goto label_22a768;
        case 0x22a76cu: goto label_22a76c;
        case 0x22a770u: goto label_22a770;
        case 0x22a774u: goto label_22a774;
        case 0x22a778u: goto label_22a778;
        case 0x22a77cu: goto label_22a77c;
        case 0x22a780u: goto label_22a780;
        case 0x22a784u: goto label_22a784;
        case 0x22a788u: goto label_22a788;
        case 0x22a78cu: goto label_22a78c;
        case 0x22a790u: goto label_22a790;
        case 0x22a794u: goto label_22a794;
        case 0x22a798u: goto label_22a798;
        case 0x22a79cu: goto label_22a79c;
        case 0x22a7a0u: goto label_22a7a0;
        case 0x22a7a4u: goto label_22a7a4;
        case 0x22a7a8u: goto label_22a7a8;
        case 0x22a7acu: goto label_22a7ac;
        case 0x22a7b0u: goto label_22a7b0;
        case 0x22a7b4u: goto label_22a7b4;
        case 0x22a7b8u: goto label_22a7b8;
        case 0x22a7bcu: goto label_22a7bc;
        case 0x22a7c0u: goto label_22a7c0;
        case 0x22a7c4u: goto label_22a7c4;
        case 0x22a7c8u: goto label_22a7c8;
        case 0x22a7ccu: goto label_22a7cc;
        case 0x22a7d0u: goto label_22a7d0;
        case 0x22a7d4u: goto label_22a7d4;
        case 0x22a7d8u: goto label_22a7d8;
        case 0x22a7dcu: goto label_22a7dc;
        case 0x22a7e0u: goto label_22a7e0;
        case 0x22a7e4u: goto label_22a7e4;
        case 0x22a7e8u: goto label_22a7e8;
        case 0x22a7ecu: goto label_22a7ec;
        case 0x22a7f0u: goto label_22a7f0;
        case 0x22a7f4u: goto label_22a7f4;
        case 0x22a7f8u: goto label_22a7f8;
        case 0x22a7fcu: goto label_22a7fc;
        case 0x22a800u: goto label_22a800;
        case 0x22a804u: goto label_22a804;
        case 0x22a808u: goto label_22a808;
        case 0x22a80cu: goto label_22a80c;
        case 0x22a810u: goto label_22a810;
        case 0x22a814u: goto label_22a814;
        case 0x22a818u: goto label_22a818;
        case 0x22a81cu: goto label_22a81c;
        case 0x22a820u: goto label_22a820;
        case 0x22a824u: goto label_22a824;
        case 0x22a828u: goto label_22a828;
        case 0x22a82cu: goto label_22a82c;
        default: break;
    }

    ctx->pc = 0x22a718u;

label_22a718:
    // 0x22a718: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22a718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_22a71c:
    // 0x22a71c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x22a71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_22a720:
    // 0x22a720: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x22a720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_22a724:
    // 0x22a724: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x22a724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_22a728:
    // 0x22a728: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22a728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22a72c:
    // 0x22a72c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x22a72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_22a730:
    // 0x22a730: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x22a730u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_22a734:
    // 0x22a734: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x22a734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22a738:
    // 0x22a738: 0xc089a4c  jal         func_226930
label_22a73c:
    if (ctx->pc == 0x22A73Cu) {
        ctx->pc = 0x22A73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A738u;
        // 0x22a73c: 0x26510138  addiu       $s1, $s2, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A740u;
        goto label_22a740;
    }
    ctx->pc = 0x22A738u;
    SET_GPR_U32(ctx, 31, 0x22A740u);
    ctx->pc = 0x22A73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A738u;
    // 0x22a73c: 0x26510138  addiu       $s1, $s2, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22A738u, 0x22A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A740u;
label_22a740:
    // 0x22a740: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22a740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22a744:
    // 0x22a744: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x22a744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22a748:
    // 0x22a748: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22a748u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22a74c:
    // 0x22a74c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x22a74cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_22a750:
    // 0x22a750: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22a750u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22a754:
    // 0x22a754: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x22a754u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_22a758:
    // 0x22a758: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22a758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22a75c:
    // 0x22a75c: 0xa090000c  sb          $s0, 0xC($a0)
    ctx->pc = 0x22a75cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 16));
label_22a760:
    // 0x22a760: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x22a760u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_22a764:
    // 0x22a764: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22a768:
    if (ctx->pc == 0x22A768u) {
        ctx->pc = 0x22A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A764u;
        // 0x22a768: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A76Cu;
        goto label_22a76c;
    }
    ctx->pc = 0x22A764u;
    {
        const bool branch_taken_0x22a764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A764u;
        // 0x22a768: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a764) {
            ctx->pc = 0x22A77Cu;
            goto label_22a77c;
        }
    }
    ctx->pc = 0x22A76Cu;
label_22a76c:
    // 0x22a76c: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x22a76cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_22a770:
    // 0x22a770: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22a770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22a774:
    // 0x22a774: 0x1e0f809  jalr        $t7
label_22a778:
    if (ctx->pc == 0x22A778u) {
        ctx->pc = 0x22A77Cu;
        goto label_22a77c;
    }
    ctx->pc = 0x22A774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A77Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A774u, 0x22A77Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A77Cu;
label_22a77c:
    // 0x22a77c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22a77cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22a780:
    // 0x22a780: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x22a780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_22a784:
    // 0x22a784: 0x508f0024  beql        $a0, $t7, . + 4 + (0x24 << 2)
label_22a788:
    if (ctx->pc == 0x22A788u) {
        ctx->pc = 0x22A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A784u;
        // 0x22a788: 0x8e450140  lw          $a1, 0x140($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A78Cu;
        goto label_22a78c;
    }
    ctx->pc = 0x22A784u;
    {
        const bool branch_taken_0x22a784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22a784) {
            ctx->pc = 0x22A788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A784u;
            // 0x22a788: 0x8e450140  lw          $a1, 0x140($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A818u;
            goto label_22a818;
        }
    }
    ctx->pc = 0x22A78Cu;
label_22a78c:
    // 0x22a78c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22a790:
    if (ctx->pc == 0x22A790u) {
        ctx->pc = 0x22A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A78Cu;
        // 0x22a790: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A794u;
        goto label_22a794;
    }
    ctx->pc = 0x22A78Cu;
    {
        const bool branch_taken_0x22a78c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A78Cu;
        // 0x22a790: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a78c) {
            ctx->pc = 0x22A7A4u;
            goto label_22a7a4;
        }
    }
    ctx->pc = 0x22A794u;
label_22a794:
    // 0x22a794: 0xc089e34  jal         func_2278D0
label_22a798:
    if (ctx->pc == 0x22A798u) {
        ctx->pc = 0x22A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A794u;
        // 0x22a798: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A79Cu;
        goto label_22a79c;
    }
    ctx->pc = 0x22A794u;
    SET_GPR_U32(ctx, 31, 0x22A79Cu);
    ctx->pc = 0x22A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A794u;
    // 0x22a798: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22A794u, 0x22A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A79Cu;
label_22a79c:
    // 0x22a79c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22a79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22a7a0:
    // 0x22a7a0: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22a7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22a7a4:
    // 0x22a7a4: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x22a7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_22a7a8:
    // 0x22a7a8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a7ac:
    // 0x22a7ac: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22a7b0:
    if (ctx->pc == 0x22A7B0u) {
        ctx->pc = 0x22A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A7ACu;
        // 0x22a7b0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A7B4u;
        goto label_22a7b4;
    }
    ctx->pc = 0x22A7ACu;
    {
        const bool branch_taken_0x22a7ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A7ACu;
        // 0x22a7b0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a7ac) {
            ctx->pc = 0x22A804u;
            goto label_22a804;
        }
    }
    ctx->pc = 0x22A7B4u;
label_22a7b4:
    // 0x22a7b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a7b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a7b8:
    // 0x22a7b8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22a7b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22a7bc:
    // 0x22a7bc: 0x1e0f809  jalr        $t7
label_22a7c0:
    if (ctx->pc == 0x22A7C0u) {
        ctx->pc = 0x22A7C4u;
        goto label_22a7c4;
    }
    ctx->pc = 0x22A7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A7C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A7BCu, 0x22A7C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A7C4u;
label_22a7c4:
    // 0x22a7c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a7c8:
    // 0x22a7c8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22a7c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a7cc:
    // 0x22a7cc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22a7d0:
    // 0x22a7d0: 0x40f809  jalr        $v0
label_22a7d4:
    if (ctx->pc == 0x22A7D4u) {
        ctx->pc = 0x22A7D8u;
        goto label_22a7d8;
    }
    ctx->pc = 0x22A7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22A7D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A7D0u, 0x22A7D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A7D8u;
label_22a7d8:
    // 0x22a7d8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22a7dc:
    if (ctx->pc == 0x22A7DCu) {
        ctx->pc = 0x22A7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A7D8u;
        // 0x22a7dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A7E0u;
        goto label_22a7e0;
    }
    ctx->pc = 0x22A7D8u;
    {
        const bool branch_taken_0x22a7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a7d8) {
            ctx->pc = 0x22A7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A7D8u;
            // 0x22a7dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A800u;
            goto label_22a800;
        }
    }
    ctx->pc = 0x22A7E0u;
label_22a7e0:
    // 0x22a7e0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a7e4:
    // 0x22a7e4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22a7e8:
    if (ctx->pc == 0x22A7E8u) {
        ctx->pc = 0x22A7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A7E4u;
        // 0x22a7e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A7ECu;
        goto label_22a7ec;
    }
    ctx->pc = 0x22A7E4u;
    {
        const bool branch_taken_0x22a7e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a7e4) {
            ctx->pc = 0x22A7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A7E4u;
            // 0x22a7e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A800u;
            goto label_22a800;
        }
    }
    ctx->pc = 0x22A7ECu;
label_22a7ec:
    // 0x22a7ec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a7f0:
    // 0x22a7f0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a7f4:
    // 0x22a7f4: 0x1e0f809  jalr        $t7
label_22a7f8:
    if (ctx->pc == 0x22A7F8u) {
        ctx->pc = 0x22A7FCu;
        goto label_22a7fc;
    }
    ctx->pc = 0x22A7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A7FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A7F4u, 0x22A7FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A7FCu;
label_22a7fc:
    // 0x22a7fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22a7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22a800:
    // 0x22a800: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x22a800u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22a804:
    // 0x22a804: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x22a804u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_22a808:
    // 0x22a808: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x22a808u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22a80c:
    // 0x22a80c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x22a80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_22a810:
    // 0x22a810: 0x3e00008  jr          $ra
label_22a814:
    if (ctx->pc == 0x22A814u) {
        ctx->pc = 0x22A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A810u;
        // 0x22a814: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A818u;
        goto label_22a818;
    }
    ctx->pc = 0x22A810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A810u;
        // 0x22a814: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A818u;
label_22a818:
    // 0x22a818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22a818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22a81c:
    // 0x22a81c: 0xc08d52c  jal         func_2354B0
label_22a820:
    if (ctx->pc == 0x22A820u) {
        ctx->pc = 0x22A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A81Cu;
        // 0x22a820: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A824u;
        goto label_22a824;
    }
    ctx->pc = 0x22A81Cu;
    SET_GPR_U32(ctx, 31, 0x22A824u);
    ctx->pc = 0x22A820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A81Cu;
    // 0x22a820: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22A81Cu, 0x22A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A824u;
label_22a824:
    // 0x22a824: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_22a828:
    if (ctx->pc == 0x22A828u) {
        ctx->pc = 0x22A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A824u;
        // 0x22a828: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A82Cu;
        goto label_22a82c;
    }
    ctx->pc = 0x22A824u;
    {
        const bool branch_taken_0x22a824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A824u;
        // 0x22a828: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a824) {
            ctx->pc = 0x22A7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a7ac;
        }
    }
    ctx->pc = 0x22A82Cu;
label_22a82c:
    // 0x22a82c: 0x0  nop
    ctx->pc = 0x22a82cu;
    // NOP
    ctx->pc = 0x22a830u;
}
