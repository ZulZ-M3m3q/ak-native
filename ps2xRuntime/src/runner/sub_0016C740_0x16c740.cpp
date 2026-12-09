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

// Function: sub_0016C740
// Address: 0x16c740 - 0x16c880
void sub_0016C740_0x16c740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C740_0x16c740");
#endif

    switch (ctx->pc) {
        case 0x16c740u: goto label_16c740;
        case 0x16c744u: goto label_16c744;
        case 0x16c748u: goto label_16c748;
        case 0x16c74cu: goto label_16c74c;
        case 0x16c750u: goto label_16c750;
        case 0x16c754u: goto label_16c754;
        case 0x16c758u: goto label_16c758;
        case 0x16c75cu: goto label_16c75c;
        case 0x16c760u: goto label_16c760;
        case 0x16c764u: goto label_16c764;
        case 0x16c768u: goto label_16c768;
        case 0x16c76cu: goto label_16c76c;
        case 0x16c770u: goto label_16c770;
        case 0x16c774u: goto label_16c774;
        case 0x16c778u: goto label_16c778;
        case 0x16c77cu: goto label_16c77c;
        case 0x16c780u: goto label_16c780;
        case 0x16c784u: goto label_16c784;
        case 0x16c788u: goto label_16c788;
        case 0x16c78cu: goto label_16c78c;
        case 0x16c790u: goto label_16c790;
        case 0x16c794u: goto label_16c794;
        case 0x16c798u: goto label_16c798;
        case 0x16c79cu: goto label_16c79c;
        case 0x16c7a0u: goto label_16c7a0;
        case 0x16c7a4u: goto label_16c7a4;
        case 0x16c7a8u: goto label_16c7a8;
        case 0x16c7acu: goto label_16c7ac;
        case 0x16c7b0u: goto label_16c7b0;
        case 0x16c7b4u: goto label_16c7b4;
        case 0x16c7b8u: goto label_16c7b8;
        case 0x16c7bcu: goto label_16c7bc;
        case 0x16c7c0u: goto label_16c7c0;
        case 0x16c7c4u: goto label_16c7c4;
        case 0x16c7c8u: goto label_16c7c8;
        case 0x16c7ccu: goto label_16c7cc;
        case 0x16c7d0u: goto label_16c7d0;
        case 0x16c7d4u: goto label_16c7d4;
        case 0x16c7d8u: goto label_16c7d8;
        case 0x16c7dcu: goto label_16c7dc;
        case 0x16c7e0u: goto label_16c7e0;
        case 0x16c7e4u: goto label_16c7e4;
        case 0x16c7e8u: goto label_16c7e8;
        case 0x16c7ecu: goto label_16c7ec;
        case 0x16c7f0u: goto label_16c7f0;
        case 0x16c7f4u: goto label_16c7f4;
        case 0x16c7f8u: goto label_16c7f8;
        case 0x16c7fcu: goto label_16c7fc;
        case 0x16c800u: goto label_16c800;
        case 0x16c804u: goto label_16c804;
        case 0x16c808u: goto label_16c808;
        case 0x16c80cu: goto label_16c80c;
        case 0x16c810u: goto label_16c810;
        case 0x16c814u: goto label_16c814;
        case 0x16c818u: goto label_16c818;
        case 0x16c81cu: goto label_16c81c;
        case 0x16c820u: goto label_16c820;
        case 0x16c824u: goto label_16c824;
        case 0x16c828u: goto label_16c828;
        case 0x16c82cu: goto label_16c82c;
        case 0x16c830u: goto label_16c830;
        case 0x16c834u: goto label_16c834;
        case 0x16c838u: goto label_16c838;
        case 0x16c83cu: goto label_16c83c;
        case 0x16c840u: goto label_16c840;
        case 0x16c844u: goto label_16c844;
        case 0x16c848u: goto label_16c848;
        case 0x16c84cu: goto label_16c84c;
        case 0x16c850u: goto label_16c850;
        case 0x16c854u: goto label_16c854;
        case 0x16c858u: goto label_16c858;
        case 0x16c85cu: goto label_16c85c;
        case 0x16c860u: goto label_16c860;
        case 0x16c864u: goto label_16c864;
        case 0x16c868u: goto label_16c868;
        case 0x16c86cu: goto label_16c86c;
        case 0x16c870u: goto label_16c870;
        case 0x16c874u: goto label_16c874;
        case 0x16c878u: goto label_16c878;
        case 0x16c87cu: goto label_16c87c;
        default: break;
    }

    ctx->pc = 0x16c740u;

label_16c740:
    // 0x16c740: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_16c744:
    // 0x16c744: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16c744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_16c748:
    // 0x16c748: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x16c748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_16c74c:
    // 0x16c74c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x16c74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_16c750:
    // 0x16c750: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16c750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16c754:
    // 0x16c754: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x16c754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_16c758:
    // 0x16c758: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x16c758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16c75c:
    // 0x16c75c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16c75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_16c760:
    // 0x16c760: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x16c760u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_16c764:
    // 0x16c764: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x16c764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_16c768:
    // 0x16c768: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x16c768u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16c76c:
    // 0x16c76c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16c76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_16c770:
    // 0x16c770: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x16c770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
label_16c774:
    // 0x16c774: 0xc05aed8  jal         func_16BB60
label_16c778:
    if (ctx->pc == 0x16C778u) {
        ctx->pc = 0x16C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C774u;
        // 0x16c778: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C77Cu;
        goto label_16c77c;
    }
    ctx->pc = 0x16C774u;
    SET_GPR_U32(ctx, 31, 0x16C77Cu);
    ctx->pc = 0x16C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C774u;
    // 0x16c778: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x16C774u, 0x16C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C77Cu;
label_16c77c:
    // 0x16c77c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_16c780:
    if (ctx->pc == 0x16C780u) {
        ctx->pc = 0x16C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C77Cu;
        // 0x16c780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C784u;
        goto label_16c784;
    }
    ctx->pc = 0x16C77Cu;
    {
        const bool branch_taken_0x16c77c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C77Cu;
        // 0x16c780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c77c) {
            ctx->pc = 0x16C7D8u;
            goto label_16c7d8;
        }
    }
    ctx->pc = 0x16C784u;
label_16c784:
    // 0x16c784: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x16c784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16c788:
    // 0x16c788: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x16c788u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16c78c:
    // 0x16c78c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16c78cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16c790:
    // 0x16c790: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
label_16c794:
    if (ctx->pc == 0x16C794u) {
        ctx->pc = 0x16C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C790u;
        // 0x16c794: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C798u;
        goto label_16c798;
    }
    ctx->pc = 0x16C790u;
    {
        const bool branch_taken_0x16c790 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C790u;
        // 0x16c794: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c790) {
            ctx->pc = 0x16C874u;
            goto label_16c874;
        }
    }
    ctx->pc = 0x16C798u;
label_16c798:
    // 0x16c798: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x16c798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16c79c:
    // 0x16c79c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x16c79cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_16c7a0:
    // 0x16c7a0: 0xe7082  srl         $t6, $t6, 2
    ctx->pc = 0x16c7a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 2));
label_16c7a4:
    // 0x16c7a4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x16c7a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16c7a8:
    // 0x16c7a8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x16c7a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_16c7ac:
    // 0x16c7ac: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x16c7acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_16c7b0:
    // 0x16c7b0: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16c7b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16c7b4:
    // 0x16c7b4: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16c7b4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16c7b8:
    // 0x16c7b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16c7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16c7bc:
    // 0x16c7bc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x16c7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_16c7c0:
    // 0x16c7c0: 0x1c0f809  jalr        $t6
label_16c7c4:
    if (ctx->pc == 0x16C7C4u) {
        ctx->pc = 0x16C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7C0u;
        // 0x16c7c4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C7C8u;
        goto label_16c7c8;
    }
    ctx->pc = 0x16C7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16C7C8u);
        ctx->pc = 0x16C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7C0u;
        // 0x16c7c4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C7C0u, 0x16C7C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C7C8u;
label_16c7c8:
    // 0x16c7c8: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_16c7cc:
    if (ctx->pc == 0x16C7CCu) {
        ctx->pc = 0x16C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7C8u;
        // 0x16c7cc: 0x8e3000dc  lw          $s0, 0xDC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C7D0u;
        goto label_16c7d0;
    }
    ctx->pc = 0x16C7C8u;
    {
        const bool branch_taken_0x16c7c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c7c8) {
            ctx->pc = 0x16C7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C7C8u;
            // 0x16c7cc: 0x8e3000dc  lw          $s0, 0xDC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C7DCu;
            goto label_16c7dc;
        }
    }
    ctx->pc = 0x16C7D0u;
label_16c7d0:
    // 0x16c7d0: 0x1260001d  beqz        $s3, . + 4 + (0x1D << 2)
label_16c7d4:
    if (ctx->pc == 0x16C7D4u) {
        ctx->pc = 0x16C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7D0u;
        // 0x16c7d4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C7D8u;
        goto label_16c7d8;
    }
    ctx->pc = 0x16C7D0u;
    {
        const bool branch_taken_0x16c7d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7D0u;
        // 0x16c7d4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c7d0) {
            ctx->pc = 0x16C848u;
            goto label_16c848;
        }
    }
    ctx->pc = 0x16C7D8u;
label_16c7d8:
    // 0x16c7d8: 0x8e3000dc  lw          $s0, 0xDC($s1)
    ctx->pc = 0x16c7d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_16c7dc:
    // 0x16c7dc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x16c7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_16c7e0:
    // 0x16c7e0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16c7e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16c7e4:
    // 0x16c7e4: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x16c7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_16c7e8:
    // 0x16c7e8: 0x40f809  jalr        $v0
label_16c7ec:
    if (ctx->pc == 0x16C7ECu) {
        ctx->pc = 0x16C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7E8u;
        // 0x16c7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C7F0u;
        goto label_16c7f0;
    }
    ctx->pc = 0x16C7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16C7F0u);
        ctx->pc = 0x16C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7E8u;
        // 0x16c7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C7E8u, 0x16C7F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C7F0u;
label_16c7f0:
    // 0x16c7f0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_16c7f4:
    if (ctx->pc == 0x16C7F4u) {
        ctx->pc = 0x16C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7F0u;
        // 0x16c7f4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C7F8u;
        goto label_16c7f8;
    }
    ctx->pc = 0x16C7F0u;
    {
        const bool branch_taken_0x16c7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7F0u;
        // 0x16c7f4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c7f0) {
            ctx->pc = 0x16C86Cu;
            goto label_16c86c;
        }
    }
    ctx->pc = 0x16C7F8u;
label_16c7f8:
    // 0x16c7f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16c7f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16c7fc:
    // 0x16c7fc: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x16c7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_16c800:
    // 0x16c800: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x16c800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16c804:
    // 0x16c804: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x16c804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_16c808:
    // 0x16c808: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16c808u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16c80c:
    // 0x16c80c: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x16c80cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
label_16c810:
    // 0x16c810: 0x25ef6860  addiu       $t7, $t7, 0x6860
    ctx->pc = 0x16c810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26720));
label_16c814:
    // 0x16c814: 0xa0530008  sb          $s3, 0x8($v0)
    ctx->pc = 0x16c814u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 19));
label_16c818:
    // 0x16c818: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x16c818u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_16c81c:
    // 0x16c81c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x16c81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16c820:
    // 0x16c820: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x16c820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_16c824:
    // 0x16c824: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x16c824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_16c828:
    // 0x16c828: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x16c828u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
label_16c82c:
    // 0x16c82c: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x16c82cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_16c830:
    // 0x16c830: 0xac4e0014  sw          $t6, 0x14($v0)
    ctx->pc = 0x16c830u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 14));
label_16c834:
    // 0x16c834: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x16c834u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16c838:
    // 0x16c838: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x16c838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_16c83c:
    // 0x16c83c: 0x1e0f809  jalr        $t7
label_16c840:
    if (ctx->pc == 0x16C840u) {
        ctx->pc = 0x16C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C83Cu;
        // 0x16c840: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C844u;
        goto label_16c844;
    }
    ctx->pc = 0x16C83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16C844u);
        ctx->pc = 0x16C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C83Cu;
        // 0x16c840: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C83Cu, 0x16C844u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C844u;
label_16c844:
    // 0x16c844: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x16c844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16c848:
    // 0x16c848: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x16c848u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16c84c:
    // 0x16c84c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x16c84cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16c850:
    // 0x16c850: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x16c850u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16c854:
    // 0x16c854: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x16c854u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16c858:
    // 0x16c858: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x16c858u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16c85c:
    // 0x16c85c: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x16c85cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_16c860:
    // 0x16c860: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16c860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_16c864:
    // 0x16c864: 0x3e00008  jr          $ra
label_16c868:
    if (ctx->pc == 0x16C868u) {
        ctx->pc = 0x16C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C864u;
        // 0x16c868: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C86Cu;
        goto label_16c86c;
    }
    ctx->pc = 0x16C864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C864u;
        // 0x16c868: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C86Cu;
label_16c86c:
    // 0x16c86c: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_16c870:
    if (ctx->pc == 0x16C870u) {
        ctx->pc = 0x16C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C86Cu;
        // 0x16c870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C874u;
        goto label_16c874;
    }
    ctx->pc = 0x16C86Cu;
    {
        const bool branch_taken_0x16c86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C86Cu;
        // 0x16c870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c86c) {
            ctx->pc = 0x16C834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c834;
        }
    }
    ctx->pc = 0x16C874u;
label_16c874:
    // 0x16c874: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_16c878:
    if (ctx->pc == 0x16C878u) {
        ctx->pc = 0x16C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C874u;
        // 0x16c878: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C87Cu;
        goto label_16c87c;
    }
    ctx->pc = 0x16C874u;
    {
        const bool branch_taken_0x16c874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C874u;
        // 0x16c878: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c874) {
            ctx->pc = 0x16C7B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c7b4;
        }
    }
    ctx->pc = 0x16C87Cu;
label_16c87c:
    // 0x16c87c: 0x0  nop
    ctx->pc = 0x16c87cu;
    // NOP
    ctx->pc = 0x16c880u;
}
