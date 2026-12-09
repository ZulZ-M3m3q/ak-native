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

// Function: sub_0022C6F8
// Address: 0x22c6f8 - 0x22c840
void sub_0022C6F8_0x22c6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C6F8_0x22c6f8");
#endif

    switch (ctx->pc) {
        case 0x22c6f8u: goto label_22c6f8;
        case 0x22c6fcu: goto label_22c6fc;
        case 0x22c700u: goto label_22c700;
        case 0x22c704u: goto label_22c704;
        case 0x22c708u: goto label_22c708;
        case 0x22c70cu: goto label_22c70c;
        case 0x22c710u: goto label_22c710;
        case 0x22c714u: goto label_22c714;
        case 0x22c718u: goto label_22c718;
        case 0x22c71cu: goto label_22c71c;
        case 0x22c720u: goto label_22c720;
        case 0x22c724u: goto label_22c724;
        case 0x22c728u: goto label_22c728;
        case 0x22c72cu: goto label_22c72c;
        case 0x22c730u: goto label_22c730;
        case 0x22c734u: goto label_22c734;
        case 0x22c738u: goto label_22c738;
        case 0x22c73cu: goto label_22c73c;
        case 0x22c740u: goto label_22c740;
        case 0x22c744u: goto label_22c744;
        case 0x22c748u: goto label_22c748;
        case 0x22c74cu: goto label_22c74c;
        case 0x22c750u: goto label_22c750;
        case 0x22c754u: goto label_22c754;
        case 0x22c758u: goto label_22c758;
        case 0x22c75cu: goto label_22c75c;
        case 0x22c760u: goto label_22c760;
        case 0x22c764u: goto label_22c764;
        case 0x22c768u: goto label_22c768;
        case 0x22c76cu: goto label_22c76c;
        case 0x22c770u: goto label_22c770;
        case 0x22c774u: goto label_22c774;
        case 0x22c778u: goto label_22c778;
        case 0x22c77cu: goto label_22c77c;
        case 0x22c780u: goto label_22c780;
        case 0x22c784u: goto label_22c784;
        case 0x22c788u: goto label_22c788;
        case 0x22c78cu: goto label_22c78c;
        case 0x22c790u: goto label_22c790;
        case 0x22c794u: goto label_22c794;
        case 0x22c798u: goto label_22c798;
        case 0x22c79cu: goto label_22c79c;
        case 0x22c7a0u: goto label_22c7a0;
        case 0x22c7a4u: goto label_22c7a4;
        case 0x22c7a8u: goto label_22c7a8;
        case 0x22c7acu: goto label_22c7ac;
        case 0x22c7b0u: goto label_22c7b0;
        case 0x22c7b4u: goto label_22c7b4;
        case 0x22c7b8u: goto label_22c7b8;
        case 0x22c7bcu: goto label_22c7bc;
        case 0x22c7c0u: goto label_22c7c0;
        case 0x22c7c4u: goto label_22c7c4;
        case 0x22c7c8u: goto label_22c7c8;
        case 0x22c7ccu: goto label_22c7cc;
        case 0x22c7d0u: goto label_22c7d0;
        case 0x22c7d4u: goto label_22c7d4;
        case 0x22c7d8u: goto label_22c7d8;
        case 0x22c7dcu: goto label_22c7dc;
        case 0x22c7e0u: goto label_22c7e0;
        case 0x22c7e4u: goto label_22c7e4;
        case 0x22c7e8u: goto label_22c7e8;
        case 0x22c7ecu: goto label_22c7ec;
        case 0x22c7f0u: goto label_22c7f0;
        case 0x22c7f4u: goto label_22c7f4;
        case 0x22c7f8u: goto label_22c7f8;
        case 0x22c7fcu: goto label_22c7fc;
        case 0x22c800u: goto label_22c800;
        case 0x22c804u: goto label_22c804;
        case 0x22c808u: goto label_22c808;
        case 0x22c80cu: goto label_22c80c;
        case 0x22c810u: goto label_22c810;
        case 0x22c814u: goto label_22c814;
        case 0x22c818u: goto label_22c818;
        case 0x22c81cu: goto label_22c81c;
        case 0x22c820u: goto label_22c820;
        case 0x22c824u: goto label_22c824;
        case 0x22c828u: goto label_22c828;
        case 0x22c82cu: goto label_22c82c;
        case 0x22c830u: goto label_22c830;
        case 0x22c834u: goto label_22c834;
        case 0x22c838u: goto label_22c838;
        case 0x22c83cu: goto label_22c83c;
        default: break;
    }

    ctx->pc = 0x22c6f8u;

label_22c6f8:
    // 0x22c6f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22c6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_22c6fc:
    // 0x22c6fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x22c6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_22c700:
    // 0x22c700: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x22c700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_22c704:
    // 0x22c704: 0x25eeb250  addiu       $t6, $t7, -0x4DB0
    ctx->pc = 0x22c704u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947408));
label_22c708:
    // 0x22c708: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22c708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22c70c:
    // 0x22c70c: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22c70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22c710:
    // 0x22c710: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22c710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22c714:
    // 0x22c714: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22c714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22c718:
    // 0x22c718: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22c718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22c71c:
    // 0x22c71c: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x22c71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_22c720:
    // 0x22c720: 0x26120138  addiu       $s2, $s0, 0x138
    ctx->pc = 0x22c720u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
label_22c724:
    // 0x22c724: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x22c724u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22c728:
    // 0x22c728: 0x8dedb250  lw          $t5, -0x4DB0($t7)
    ctx->pc = 0x22c728u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294947408)));
label_22c72c:
    // 0x22c72c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x22c72cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22c730:
    // 0x22c730: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x22c730u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22c734:
    // 0x22c734: 0x8c850140  lw          $a1, 0x140($a0)
    ctx->pc = 0x22c734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22c738:
    // 0x22c738: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x22c738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_22c73c:
    // 0x22c73c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22c73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22c740:
    // 0x22c740: 0xafac0004  sw          $t4, 0x4($sp)
    ctx->pc = 0x22c740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 12));
label_22c744:
    // 0x22c744: 0xc089e34  jal         func_2278D0
label_22c748:
    if (ctx->pc == 0x22C748u) {
        ctx->pc = 0x22C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C744u;
        // 0x22c748: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C74Cu;
        goto label_22c74c;
    }
    ctx->pc = 0x22C744u;
    SET_GPR_U32(ctx, 31, 0x22C74Cu);
    ctx->pc = 0x22C748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C744u;
    // 0x22c748: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22C744u, 0x22C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C74Cu;
label_22c74c:
    // 0x22c74c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22c74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22c750:
    // 0x22c750: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22c750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22c754:
    // 0x22c754: 0xc08eed0  jal         func_23BB40
label_22c758:
    if (ctx->pc == 0x22C758u) {
        ctx->pc = 0x22C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C754u;
        // 0x22c758: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C75Cu;
        goto label_22c75c;
    }
    ctx->pc = 0x22C754u;
    SET_GPR_U32(ctx, 31, 0x22C75Cu);
    ctx->pc = 0x22C758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C754u;
    // 0x22c758: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C754u, 0x22C75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C75Cu;
label_22c75c:
    // 0x22c75c: 0x8e050140  lw          $a1, 0x140($s0)
    ctx->pc = 0x22c75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_22c760:
    // 0x22c760: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22c760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22c764:
    // 0x22c764: 0xc089e34  jal         func_2278D0
label_22c768:
    if (ctx->pc == 0x22C768u) {
        ctx->pc = 0x22C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C764u;
        // 0x22c768: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C76Cu;
        goto label_22c76c;
    }
    ctx->pc = 0x22C764u;
    SET_GPR_U32(ctx, 31, 0x22C76Cu);
    ctx->pc = 0x22C768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C764u;
    // 0x22c768: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22C764u, 0x22C76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C76Cu;
label_22c76c:
    // 0x22c76c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22c76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22c770:
    // 0x22c770: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22c770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22c774:
    // 0x22c774: 0xc08eed0  jal         func_23BB40
label_22c778:
    if (ctx->pc == 0x22C778u) {
        ctx->pc = 0x22C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C774u;
        // 0x22c778: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C77Cu;
        goto label_22c77c;
    }
    ctx->pc = 0x22C774u;
    SET_GPR_U32(ctx, 31, 0x22C77Cu);
    ctx->pc = 0x22C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C774u;
    // 0x22c778: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C774u, 0x22C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C77Cu;
label_22c77c:
    // 0x22c77c: 0xc08f07c  jal         func_23C1F0
label_22c780:
    if (ctx->pc == 0x22C780u) {
        ctx->pc = 0x22C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C77Cu;
        // 0x22c780: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C784u;
        goto label_22c784;
    }
    ctx->pc = 0x22C77Cu;
    SET_GPR_U32(ctx, 31, 0x22C784u);
    ctx->pc = 0x22C780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C77Cu;
    // 0x22c780: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x22C77Cu, 0x22C784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C784u;
label_22c784:
    // 0x22c784: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x22c784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_22c788:
    // 0x22c788: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22c788u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22c78c:
    // 0x22c78c: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x22c78cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22c790:
    // 0x22c790: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x22c790u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_22c794:
    // 0x22c794: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x22c794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22c798:
    // 0x22c798: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x22c798u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_22c79c:
    // 0x22c79c: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x22c79cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_22c7a0:
    // 0x22c7a0: 0x11a00024  beqz        $t5, . + 4 + (0x24 << 2)
label_22c7a4:
    if (ctx->pc == 0x22C7A4u) {
        ctx->pc = 0x22C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7A0u;
        // 0x22c7a4: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C7A8u;
        goto label_22c7a8;
    }
    ctx->pc = 0x22C7A0u;
    {
        const bool branch_taken_0x22c7a0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7A0u;
        // 0x22c7a4: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c7a0) {
            ctx->pc = 0x22C834u;
            goto label_22c834;
        }
    }
    ctx->pc = 0x22C7A8u;
label_22c7a8:
    // 0x22c7a8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22c7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c7ac:
    // 0x22c7ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c7acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c7b0:
    // 0x22c7b0: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x22c7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_22c7b4:
    // 0x22c7b4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x22c7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_22c7b8:
    // 0x22c7b8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x22c7b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_22c7bc:
    // 0x22c7bc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22c7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22c7c0:
    // 0x22c7c0: 0x1e0f809  jalr        $t7
label_22c7c4:
    if (ctx->pc == 0x22C7C4u) {
        ctx->pc = 0x22C7C8u;
        goto label_22c7c8;
    }
    ctx->pc = 0x22C7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C7C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C7C0u, 0x22C7C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C7C8u;
label_22c7c8:
    // 0x22c7c8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x22c7c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22c7cc:
    // 0x22c7cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22c7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22c7d0:
    // 0x22c7d0: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x22c7d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
label_22c7d4:
    // 0x22c7d4: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22c7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22c7d8:
    // 0x22c7d8: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x22c7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_22c7dc:
    // 0x22c7dc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x22c7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_22c7e0:
    // 0x22c7e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22c7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22c7e4:
    // 0x22c7e4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x22c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_22c7e8:
    // 0x22c7e8: 0xc08ef5e  jal         func_23BD78
label_22c7ec:
    if (ctx->pc == 0x22C7ECu) {
        ctx->pc = 0x22C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7E8u;
        // 0x22c7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C7F0u;
        goto label_22c7f0;
    }
    ctx->pc = 0x22C7E8u;
    SET_GPR_U32(ctx, 31, 0x22C7F0u);
    ctx->pc = 0x22C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C7E8u;
    // 0x22c7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x22C7E8u, 0x22C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C7F0u;
label_22c7f0:
    // 0x22c7f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22c7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22c7f4:
    // 0x22c7f4: 0xc08f2b2  jal         func_23CAC8
label_22c7f8:
    if (ctx->pc == 0x22C7F8u) {
        ctx->pc = 0x22C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7F4u;
        // 0x22c7f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C7FCu;
        goto label_22c7fc;
    }
    ctx->pc = 0x22C7F4u;
    SET_GPR_U32(ctx, 31, 0x22C7FCu);
    ctx->pc = 0x22C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C7F4u;
    // 0x22c7f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x22C7F4u, 0x22C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C7FCu;
label_22c7fc:
    // 0x22c7fc: 0xc08eed0  jal         func_23BB40
label_22c800:
    if (ctx->pc == 0x22C800u) {
        ctx->pc = 0x22C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7FCu;
        // 0x22c800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C804u;
        goto label_22c804;
    }
    ctx->pc = 0x22C7FCu;
    SET_GPR_U32(ctx, 31, 0x22C804u);
    ctx->pc = 0x22C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C7FCu;
    // 0x22c800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C7FCu, 0x22C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C804u;
label_22c804:
    // 0x22c804: 0xc08eed0  jal         func_23BB40
label_22c808:
    if (ctx->pc == 0x22C808u) {
        ctx->pc = 0x22C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C804u;
        // 0x22c808: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C80Cu;
        goto label_22c80c;
    }
    ctx->pc = 0x22C804u;
    SET_GPR_U32(ctx, 31, 0x22C80Cu);
    ctx->pc = 0x22C808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C804u;
    // 0x22c808: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C804u, 0x22C80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C80Cu;
label_22c80c:
    // 0x22c80c: 0xc08eed0  jal         func_23BB40
label_22c810:
    if (ctx->pc == 0x22C810u) {
        ctx->pc = 0x22C810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C80Cu;
        // 0x22c810: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C814u;
        goto label_22c814;
    }
    ctx->pc = 0x22C80Cu;
    SET_GPR_U32(ctx, 31, 0x22C814u);
    ctx->pc = 0x22C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C80Cu;
    // 0x22c810: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C80Cu, 0x22C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C814u;
label_22c814:
    // 0x22c814: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22c814u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22c818:
    // 0x22c818: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22c818u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22c81c:
    // 0x22c81c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22c81cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22c820:
    // 0x22c820: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22c820u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22c824:
    // 0x22c824: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x22c824u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22c828:
    // 0x22c828: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x22c828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22c82c:
    // 0x22c82c: 0x3e00008  jr          $ra
label_22c830:
    if (ctx->pc == 0x22C830u) {
        ctx->pc = 0x22C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C82Cu;
        // 0x22c830: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C834u;
        goto label_22c834;
    }
    ctx->pc = 0x22C82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C82Cu;
        // 0x22c830: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C834u;
label_22c834:
    // 0x22c834: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_22c838:
    if (ctx->pc == 0x22C838u) {
        ctx->pc = 0x22C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C834u;
        // 0x22c838: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C83Cu;
        goto label_22c83c;
    }
    ctx->pc = 0x22C834u;
    {
        const bool branch_taken_0x22c834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C834u;
        // 0x22c838: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c834) {
            ctx->pc = 0x22C7C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c7c0;
        }
    }
    ctx->pc = 0x22C83Cu;
label_22c83c:
    // 0x22c83c: 0x0  nop
    ctx->pc = 0x22c83cu;
    // NOP
    ctx->pc = 0x22c840u;
}
