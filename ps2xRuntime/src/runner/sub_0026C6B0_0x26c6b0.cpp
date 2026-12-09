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

// Function: sub_0026C6B0
// Address: 0x26c6b0 - 0x26c818
void sub_0026C6B0_0x26c6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026C6B0_0x26c6b0");
#endif

    switch (ctx->pc) {
        case 0x26c6b0u: goto label_26c6b0;
        case 0x26c6b4u: goto label_26c6b4;
        case 0x26c6b8u: goto label_26c6b8;
        case 0x26c6bcu: goto label_26c6bc;
        case 0x26c6c0u: goto label_26c6c0;
        case 0x26c6c4u: goto label_26c6c4;
        case 0x26c6c8u: goto label_26c6c8;
        case 0x26c6ccu: goto label_26c6cc;
        case 0x26c6d0u: goto label_26c6d0;
        case 0x26c6d4u: goto label_26c6d4;
        case 0x26c6d8u: goto label_26c6d8;
        case 0x26c6dcu: goto label_26c6dc;
        case 0x26c6e0u: goto label_26c6e0;
        case 0x26c6e4u: goto label_26c6e4;
        case 0x26c6e8u: goto label_26c6e8;
        case 0x26c6ecu: goto label_26c6ec;
        case 0x26c6f0u: goto label_26c6f0;
        case 0x26c6f4u: goto label_26c6f4;
        case 0x26c6f8u: goto label_26c6f8;
        case 0x26c6fcu: goto label_26c6fc;
        case 0x26c700u: goto label_26c700;
        case 0x26c704u: goto label_26c704;
        case 0x26c708u: goto label_26c708;
        case 0x26c70cu: goto label_26c70c;
        case 0x26c710u: goto label_26c710;
        case 0x26c714u: goto label_26c714;
        case 0x26c718u: goto label_26c718;
        case 0x26c71cu: goto label_26c71c;
        case 0x26c720u: goto label_26c720;
        case 0x26c724u: goto label_26c724;
        case 0x26c728u: goto label_26c728;
        case 0x26c72cu: goto label_26c72c;
        case 0x26c730u: goto label_26c730;
        case 0x26c734u: goto label_26c734;
        case 0x26c738u: goto label_26c738;
        case 0x26c73cu: goto label_26c73c;
        case 0x26c740u: goto label_26c740;
        case 0x26c744u: goto label_26c744;
        case 0x26c748u: goto label_26c748;
        case 0x26c74cu: goto label_26c74c;
        case 0x26c750u: goto label_26c750;
        case 0x26c754u: goto label_26c754;
        case 0x26c758u: goto label_26c758;
        case 0x26c75cu: goto label_26c75c;
        case 0x26c760u: goto label_26c760;
        case 0x26c764u: goto label_26c764;
        case 0x26c768u: goto label_26c768;
        case 0x26c76cu: goto label_26c76c;
        case 0x26c770u: goto label_26c770;
        case 0x26c774u: goto label_26c774;
        case 0x26c778u: goto label_26c778;
        case 0x26c77cu: goto label_26c77c;
        case 0x26c780u: goto label_26c780;
        case 0x26c784u: goto label_26c784;
        case 0x26c788u: goto label_26c788;
        case 0x26c78cu: goto label_26c78c;
        case 0x26c790u: goto label_26c790;
        case 0x26c794u: goto label_26c794;
        case 0x26c798u: goto label_26c798;
        case 0x26c79cu: goto label_26c79c;
        case 0x26c7a0u: goto label_26c7a0;
        case 0x26c7a4u: goto label_26c7a4;
        case 0x26c7a8u: goto label_26c7a8;
        case 0x26c7acu: goto label_26c7ac;
        case 0x26c7b0u: goto label_26c7b0;
        case 0x26c7b4u: goto label_26c7b4;
        case 0x26c7b8u: goto label_26c7b8;
        case 0x26c7bcu: goto label_26c7bc;
        case 0x26c7c0u: goto label_26c7c0;
        case 0x26c7c4u: goto label_26c7c4;
        case 0x26c7c8u: goto label_26c7c8;
        case 0x26c7ccu: goto label_26c7cc;
        case 0x26c7d0u: goto label_26c7d0;
        case 0x26c7d4u: goto label_26c7d4;
        case 0x26c7d8u: goto label_26c7d8;
        case 0x26c7dcu: goto label_26c7dc;
        case 0x26c7e0u: goto label_26c7e0;
        case 0x26c7e4u: goto label_26c7e4;
        case 0x26c7e8u: goto label_26c7e8;
        case 0x26c7ecu: goto label_26c7ec;
        case 0x26c7f0u: goto label_26c7f0;
        case 0x26c7f4u: goto label_26c7f4;
        case 0x26c7f8u: goto label_26c7f8;
        case 0x26c7fcu: goto label_26c7fc;
        case 0x26c800u: goto label_26c800;
        case 0x26c804u: goto label_26c804;
        case 0x26c808u: goto label_26c808;
        case 0x26c80cu: goto label_26c80c;
        case 0x26c810u: goto label_26c810;
        case 0x26c814u: goto label_26c814;
        default: break;
    }

    ctx->pc = 0x26c6b0u;

label_26c6b0:
    // 0x26c6b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26c6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_26c6b4:
    // 0x26c6b4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26c6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_26c6b8:
    // 0x26c6b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26c6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_26c6bc:
    // 0x26c6bc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26c6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_26c6c0:
    // 0x26c6c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x26c6c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26c6c4:
    // 0x26c6c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26c6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_26c6c8:
    // 0x26c6c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26c6c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26c6cc:
    // 0x26c6cc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x26c6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_26c6d0:
    // 0x26c6d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x26c6d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26c6d4:
    // 0x26c6d4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x26c6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_26c6d8:
    // 0x26c6d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x26c6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26c6dc:
    // 0x26c6dc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x26c6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_26c6e0:
    // 0x26c6e0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x26c6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_26c6e4:
    // 0x26c6e4: 0xc098026  jal         func_260098
label_26c6e8:
    if (ctx->pc == 0x26C6E8u) {
        ctx->pc = 0x26C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C6E4u;
        // 0x26c6e8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C6ECu;
        goto label_26c6ec;
    }
    ctx->pc = 0x26C6E4u;
    SET_GPR_U32(ctx, 31, 0x26C6ECu);
    ctx->pc = 0x26C6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C6E4u;
    // 0x26c6e8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260098u, 0x26C6E4u, 0x26C6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C6ECu;
label_26c6ec:
    // 0x26c6ec: 0x8e4f002c  lw          $t7, 0x2C($s2)
    ctx->pc = 0x26c6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_26c6f0:
    // 0x26c6f0: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x26c6f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_26c6f4:
    // 0x26c6f4: 0xfa02b  sltu        $s4, $zero, $t7
    ctx->pc = 0x26c6f4u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_26c6f8:
    // 0x26c6f8: 0x12800023  beqz        $s4, . + 4 + (0x23 << 2)
label_26c6fc:
    if (ctx->pc == 0x26C6FCu) {
        ctx->pc = 0x26C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C6F8u;
        // 0x26c6fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C700u;
        goto label_26c700;
    }
    ctx->pc = 0x26C6F8u;
    {
        const bool branch_taken_0x26c6f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C6F8u;
        // 0x26c6fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c6f8) {
            ctx->pc = 0x26C788u;
            goto label_26c788;
        }
    }
    ctx->pc = 0x26C700u;
label_26c700:
    // 0x26c700: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x26c700u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26c704:
    // 0x26c704: 0x104f0021  beq         $v0, $t7, . + 4 + (0x21 << 2)
label_26c708:
    if (ctx->pc == 0x26C708u) {
        ctx->pc = 0x26C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C704u;
        // 0x26c708: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C70Cu;
        goto label_26c70c;
    }
    ctx->pc = 0x26C704u;
    {
        const bool branch_taken_0x26c704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x26C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C704u;
        // 0x26c708: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c704) {
            ctx->pc = 0x26C78Cu;
            goto label_26c78c;
        }
    }
    ctx->pc = 0x26C70Cu;
label_26c70c:
    // 0x26c70c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x26c70cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_26c710:
    // 0x26c710: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c714:
    // 0x26c714: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x26c714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_26c718:
    // 0x26c718: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x26c718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_26c71c:
    // 0x26c71c: 0x40f809  jalr        $v0
label_26c720:
    if (ctx->pc == 0x26C720u) {
        ctx->pc = 0x26C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C71Cu;
        // 0x26c720: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C724u;
        goto label_26c724;
    }
    ctx->pc = 0x26C71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26C724u);
        ctx->pc = 0x26C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C71Cu;
        // 0x26c720: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C71Cu, 0x26C724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26C724u;
label_26c724:
    // 0x26c724: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x26c724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_26c728:
    // 0x26c728: 0x2683c  dsll32      $t5, $v0, 0
    ctx->pc = 0x26c728u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) << (32 + 0));
label_26c72c:
    // 0x26c72c: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x26c72cu;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
label_26c730:
    // 0x26c730: 0x8e0e0024  lw          $t6, 0x24($s0)
    ctx->pc = 0x26c730u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_26c734:
    // 0x26c734: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x26c734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_26c738:
    // 0x26c738: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x26c738u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_26c73c:
    // 0x26c73c: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
label_26c740:
    if (ctx->pc == 0x26C740u) {
        ctx->pc = 0x26C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C73Cu;
        // 0x26c740: 0xae0f0018  sw          $t7, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C744u;
        goto label_26c744;
    }
    ctx->pc = 0x26C73Cu;
    {
        const bool branch_taken_0x26c73c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C73Cu;
        // 0x26c740: 0xae0f0018  sw          $t7, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c73c) {
            ctx->pc = 0x26C754u;
            goto label_26c754;
        }
    }
    ctx->pc = 0x26C744u;
label_26c744:
    // 0x26c744: 0x920f0010  lbu         $t7, 0x10($s0)
    ctx->pc = 0x26c744u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_26c748:
    // 0x26c748: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_26c74c:
    if (ctx->pc == 0x26C74Cu) {
        ctx->pc = 0x26C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C748u;
        // 0x26c74c: 0x1cd7821  addu        $t7, $t6, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C750u;
        goto label_26c750;
    }
    ctx->pc = 0x26C748u;
    {
        const bool branch_taken_0x26c748 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C748u;
        // 0x26c74c: 0x1cd7821  addu        $t7, $t6, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c748) {
            ctx->pc = 0x26C754u;
            goto label_26c754;
        }
    }
    ctx->pc = 0x26C750u;
label_26c750:
    // 0x26c750: 0xae0f0024  sw          $t7, 0x24($s0)
    ctx->pc = 0x26c750u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 15));
label_26c754:
    // 0x26c754: 0x5451000d  bnel        $v0, $s1, . + 4 + (0xD << 2)
label_26c758:
    if (ctx->pc == 0x26C758u) {
        ctx->pc = 0x26C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C754u;
        // 0x26c758: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C75Cu;
        goto label_26c75c;
    }
    ctx->pc = 0x26C754u;
    {
        const bool branch_taken_0x26c754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x26c754) {
            ctx->pc = 0x26C758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C754u;
            // 0x26c758: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C78Cu;
            goto label_26c78c;
        }
    }
    ctx->pc = 0x26C75Cu;
label_26c75c:
    // 0x26c75c: 0xc098042  jal         func_260108
label_26c760:
    if (ctx->pc == 0x26C760u) {
        ctx->pc = 0x26C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C75Cu;
        // 0x26c760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C764u;
        goto label_26c764;
    }
    ctx->pc = 0x26C75Cu;
    SET_GPR_U32(ctx, 31, 0x26C764u);
    ctx->pc = 0x26C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C75Cu;
    // 0x26c760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x26C75Cu, 0x26C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C764u;
label_26c764:
    // 0x26c764: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x26c764u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26c768:
    // 0x26c768: 0x50560008  beql        $v0, $s6, . + 4 + (0x8 << 2)
label_26c76c:
    if (ctx->pc == 0x26C76Cu) {
        ctx->pc = 0x26C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C768u;
        // 0x26c76c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C770u;
        goto label_26c770;
    }
    ctx->pc = 0x26C768u;
    {
        const bool branch_taken_0x26c768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x26c768) {
            ctx->pc = 0x26C76Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C768u;
            // 0x26c76c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C78Cu;
            goto label_26c78c;
        }
    }
    ctx->pc = 0x26C770u;
label_26c770:
    // 0x26c770: 0xc098026  jal         func_260098
label_26c774:
    if (ctx->pc == 0x26C774u) {
        ctx->pc = 0x26C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C770u;
        // 0x26c774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C778u;
        goto label_26c778;
    }
    ctx->pc = 0x26C770u;
    SET_GPR_U32(ctx, 31, 0x26C778u);
    ctx->pc = 0x26C774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C770u;
    // 0x26c774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260098u, 0x26C770u, 0x26C778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C778u;
label_26c778:
    // 0x26c778: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_26c77c:
    if (ctx->pc == 0x26C77Cu) {
        ctx->pc = 0x26C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C778u;
        // 0x26c77c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C780u;
        goto label_26c780;
    }
    ctx->pc = 0x26C778u;
    {
        const bool branch_taken_0x26c778 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C778u;
        // 0x26c77c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c778) {
            ctx->pc = 0x26C788u;
            goto label_26c788;
        }
    }
    ctx->pc = 0x26C780u;
label_26c780:
    // 0x26c780: 0x5456ffe3  bnel        $v0, $s6, . + 4 + (-0x1D << 2)
label_26c784:
    if (ctx->pc == 0x26C784u) {
        ctx->pc = 0x26C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C780u;
        // 0x26c784: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C788u;
        goto label_26c788;
    }
    ctx->pc = 0x26C780u;
    {
        const bool branch_taken_0x26c780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x26c780) {
            ctx->pc = 0x26C784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C780u;
            // 0x26c784: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c710;
        }
    }
    ctx->pc = 0x26C788u;
label_26c788:
    // 0x26c788: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x26c788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_26c78c:
    // 0x26c78c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26c78cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26c790:
    // 0x26c790: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26c790u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_26c794:
    // 0x26c794: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26c794u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26c798:
    // 0x26c798: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26c798u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_26c79c:
    // 0x26c79c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x26c79cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26c7a0:
    // 0x26c7a0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x26c7a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_26c7a4:
    // 0x26c7a4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x26c7a4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_26c7a8:
    // 0x26c7a8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x26c7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_26c7ac:
    // 0x26c7ac: 0x3e00008  jr          $ra
label_26c7b0:
    if (ctx->pc == 0x26C7B0u) {
        ctx->pc = 0x26C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C7ACu;
        // 0x26c7b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C7B4u;
        goto label_26c7b4;
    }
    ctx->pc = 0x26C7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C7ACu;
        // 0x26c7b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C7B4u;
label_26c7b4:
    // 0x26c7b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26c7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26c7b8:
    // 0x26c7b8: 0x14af0014  bne         $a1, $t7, . + 4 + (0x14 << 2)
label_26c7bc:
    if (ctx->pc == 0x26C7BCu) {
        ctx->pc = 0x26C7C0u;
        goto label_26c7c0;
    }
    ctx->pc = 0x26C7B8u;
    {
        const bool branch_taken_0x26c7b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x26c7b8) {
            ctx->pc = 0x26C80Cu;
            goto label_26c80c;
        }
    }
    ctx->pc = 0x26C7C0u;
label_26c7c0:
    // 0x26c7c0: 0xc07c63c  jal         func_1F18F0
label_26c7c4:
    if (ctx->pc == 0x26C7C4u) {
        ctx->pc = 0x26C7C8u;
        goto label_26c7c8;
    }
    ctx->pc = 0x26C7C0u;
    SET_GPR_U32(ctx, 31, 0x26C7C8u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x26C7C0u, 0x26C7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C7C8u;
label_26c7c8:
    // 0x26c7c8: 0x8e6500c4  lw          $a1, 0xC4($s3)
    ctx->pc = 0x26c7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 196)));
label_26c7cc:
    // 0x26c7cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c7d0:
    // 0x26c7d0: 0xc098b96  jal         func_262E58
label_26c7d4:
    if (ctx->pc == 0x26C7D4u) {
        ctx->pc = 0x26C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C7D0u;
        // 0x26c7d4: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C7D8u;
        goto label_26c7d8;
    }
    ctx->pc = 0x26C7D0u;
    SET_GPR_U32(ctx, 31, 0x26C7D8u);
    ctx->pc = 0x26C7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C7D0u;
    // 0x26c7d4: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26C7D0u, 0x26C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C7D8u;
label_26c7d8:
    // 0x26c7d8: 0x8e6f00bc  lw          $t7, 0xBC($s3)
    ctx->pc = 0x26c7d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 188)));
label_26c7dc:
    // 0x26c7dc: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x26c7dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
label_26c7e0:
    // 0x26c7e0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_26c7e4:
    if (ctx->pc == 0x26C7E4u) {
        ctx->pc = 0x26C7E8u;
        goto label_26c7e8;
    }
    ctx->pc = 0x26C7E0u;
    {
        const bool branch_taken_0x26c7e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c7e0) {
            ctx->pc = 0x26C7F0u;
            goto label_26c7f0;
        }
    }
    ctx->pc = 0x26C7E8u;
label_26c7e8:
    // 0x26c7e8: 0xc07aed2  jal         func_1EBB48
label_26c7ec:
    if (ctx->pc == 0x26C7ECu) {
        ctx->pc = 0x26C7F0u;
        goto label_26c7f0;
    }
    ctx->pc = 0x26C7E8u;
    SET_GPR_U32(ctx, 31, 0x26C7F0u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x26C7E8u, 0x26C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C7F0u;
label_26c7f0:
    // 0x26c7f0: 0xc07c654  jal         func_1F1950
label_26c7f4:
    if (ctx->pc == 0x26C7F4u) {
        ctx->pc = 0x26C7F8u;
        goto label_26c7f8;
    }
    ctx->pc = 0x26C7F0u;
    SET_GPR_U32(ctx, 31, 0x26C7F8u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x26C7F0u, 0x26C7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C7F8u;
label_26c7f8:
    // 0x26c7f8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_26c7fc:
    if (ctx->pc == 0x26C7FCu) {
        ctx->pc = 0x26C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C7F8u;
        // 0x26c7fc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C800u;
        goto label_26c800;
    }
    ctx->pc = 0x26C7F8u;
    {
        const bool branch_taken_0x26c7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C7F8u;
        // 0x26c7fc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c7f8) {
            ctx->pc = 0x26C78Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c78c;
        }
    }
    ctx->pc = 0x26C800u;
label_26c800:
    // 0x26c800: 0xc07c654  jal         func_1F1950
label_26c804:
    if (ctx->pc == 0x26C804u) {
        ctx->pc = 0x26C804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C800u;
        // 0x26c804: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C808u;
        goto label_26c808;
    }
    ctx->pc = 0x26C800u;
    SET_GPR_U32(ctx, 31, 0x26C808u);
    ctx->pc = 0x26C804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C800u;
    // 0x26c804: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x26C800u, 0x26C808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C808u;
label_26c808:
    // 0x26c808: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26c808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c80c:
    // 0x26c80c: 0xc07e820  jal         func_1FA080
label_26c810:
    if (ctx->pc == 0x26C810u) {
        ctx->pc = 0x26C814u;
        goto label_26c814;
    }
    ctx->pc = 0x26C80Cu;
    SET_GPR_U32(ctx, 31, 0x26C814u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26C80Cu, 0x26C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C814u;
label_26c814:
    // 0x26c814: 0x0  nop
    ctx->pc = 0x26c814u;
    // NOP
    ctx->pc = 0x26c818u;
}
