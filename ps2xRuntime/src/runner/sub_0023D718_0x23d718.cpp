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

// Function: sub_0023D718
// Address: 0x23d718 - 0x23d7f0
void sub_0023D718_0x23d718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D718_0x23d718");
#endif

    switch (ctx->pc) {
        case 0x23d718u: goto label_23d718;
        case 0x23d71cu: goto label_23d71c;
        case 0x23d720u: goto label_23d720;
        case 0x23d724u: goto label_23d724;
        case 0x23d728u: goto label_23d728;
        case 0x23d72cu: goto label_23d72c;
        case 0x23d730u: goto label_23d730;
        case 0x23d734u: goto label_23d734;
        case 0x23d738u: goto label_23d738;
        case 0x23d73cu: goto label_23d73c;
        case 0x23d740u: goto label_23d740;
        case 0x23d744u: goto label_23d744;
        case 0x23d748u: goto label_23d748;
        case 0x23d74cu: goto label_23d74c;
        case 0x23d750u: goto label_23d750;
        case 0x23d754u: goto label_23d754;
        case 0x23d758u: goto label_23d758;
        case 0x23d75cu: goto label_23d75c;
        case 0x23d760u: goto label_23d760;
        case 0x23d764u: goto label_23d764;
        case 0x23d768u: goto label_23d768;
        case 0x23d76cu: goto label_23d76c;
        case 0x23d770u: goto label_23d770;
        case 0x23d774u: goto label_23d774;
        case 0x23d778u: goto label_23d778;
        case 0x23d77cu: goto label_23d77c;
        case 0x23d780u: goto label_23d780;
        case 0x23d784u: goto label_23d784;
        case 0x23d788u: goto label_23d788;
        case 0x23d78cu: goto label_23d78c;
        case 0x23d790u: goto label_23d790;
        case 0x23d794u: goto label_23d794;
        case 0x23d798u: goto label_23d798;
        case 0x23d79cu: goto label_23d79c;
        case 0x23d7a0u: goto label_23d7a0;
        case 0x23d7a4u: goto label_23d7a4;
        case 0x23d7a8u: goto label_23d7a8;
        case 0x23d7acu: goto label_23d7ac;
        case 0x23d7b0u: goto label_23d7b0;
        case 0x23d7b4u: goto label_23d7b4;
        case 0x23d7b8u: goto label_23d7b8;
        case 0x23d7bcu: goto label_23d7bc;
        case 0x23d7c0u: goto label_23d7c0;
        case 0x23d7c4u: goto label_23d7c4;
        case 0x23d7c8u: goto label_23d7c8;
        case 0x23d7ccu: goto label_23d7cc;
        case 0x23d7d0u: goto label_23d7d0;
        case 0x23d7d4u: goto label_23d7d4;
        case 0x23d7d8u: goto label_23d7d8;
        case 0x23d7dcu: goto label_23d7dc;
        case 0x23d7e0u: goto label_23d7e0;
        case 0x23d7e4u: goto label_23d7e4;
        case 0x23d7e8u: goto label_23d7e8;
        case 0x23d7ecu: goto label_23d7ec;
        default: break;
    }

    ctx->pc = 0x23d718u;

label_23d718:
    // 0x23d718: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23d718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_23d71c:
    // 0x23d71c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x23d71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_23d720:
    // 0x23d720: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x23d720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_23d724:
    // 0x23d724: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x23d724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_23d728:
    // 0x23d728: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x23d728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23d72c:
    // 0x23d72c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x23d72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_23d730:
    // 0x23d730: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23d730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23d734:
    // 0x23d734: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23d734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23d738:
    // 0x23d738: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x23d738u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23d73c:
    // 0x23d73c: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x23d73cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_23d740:
    // 0x23d740: 0x1e0f809  jalr        $t7
label_23d744:
    if (ctx->pc == 0x23D744u) {
        ctx->pc = 0x23D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D740u;
        // 0x23d744: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D748u;
        goto label_23d748;
    }
    ctx->pc = 0x23D740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D748u);
        ctx->pc = 0x23D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D740u;
        // 0x23d744: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D740u, 0x23D748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D748u;
label_23d748:
    // 0x23d748: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x23d748u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_23d74c:
    // 0x23d74c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23d74cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_23d750:
    // 0x23d750: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x23d750u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_23d754:
    // 0x23d754: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x23d754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_23d758:
    // 0x23d758: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x23d758u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_23d75c:
    // 0x23d75c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x23d75cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d760:
    // 0x23d760: 0x91ecbdb4  lbu         $t4, -0x424C($t7)
    ctx->pc = 0x23d760u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_23d764:
    // 0x23d764: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x23d764u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_23d768:
    // 0x23d768: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23d768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23d76c:
    // 0x23d76c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x23d76cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_23d770:
    // 0x23d770: 0xa1cc0000  sb          $t4, 0x0($t6)
    ctx->pc = 0x23d770u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 12));
label_23d774:
    // 0x23d774: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x23d774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23d778:
    // 0x23d778: 0xc05af22  jal         func_16BC88
label_23d77c:
    if (ctx->pc == 0x23D77Cu) {
        ctx->pc = 0x23D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D778u;
        // 0x23d77c: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D780u;
        goto label_23d780;
    }
    ctx->pc = 0x23D778u;
    SET_GPR_U32(ctx, 31, 0x23D780u);
    ctx->pc = 0x23D77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D778u;
    // 0x23d77c: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x23D778u, 0x23D780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D780u;
label_23d780:
    // 0x23d780: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x23d780u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_23d784:
    // 0x23d784: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23d784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23d788:
    // 0x23d788: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23d788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_23d78c:
    // 0x23d78c: 0x144f000f  bne         $v0, $t7, . + 4 + (0xF << 2)
label_23d790:
    if (ctx->pc == 0x23D790u) {
        ctx->pc = 0x23D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D78Cu;
        // 0x23d790: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D794u;
        goto label_23d794;
    }
    ctx->pc = 0x23D78Cu;
    {
        const bool branch_taken_0x23d78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x23D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D78Cu;
        // 0x23d790: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d78c) {
            ctx->pc = 0x23D7CCu;
            goto label_23d7cc;
        }
    }
    ctx->pc = 0x23D794u;
label_23d794:
    // 0x23d794: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23d794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23d798:
    // 0x23d798: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x23d798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_23d79c:
    // 0x23d79c: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x23d79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_23d7a0:
    // 0x23d7a0: 0xc08d2bc  jal         func_234AF0
label_23d7a4:
    if (ctx->pc == 0x23D7A4u) {
        ctx->pc = 0x23D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7A0u;
        // 0x23d7a4: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D7A8u;
        goto label_23d7a8;
    }
    ctx->pc = 0x23D7A0u;
    SET_GPR_U32(ctx, 31, 0x23D7A8u);
    ctx->pc = 0x23D7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D7A0u;
    // 0x23d7a4: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AF0u, 0x23D7A0u, 0x23D7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D7A8u;
label_23d7a8:
    // 0x23d7a8: 0x8fac0030  lw          $t4, 0x30($sp)
    ctx->pc = 0x23d7a8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23d7ac:
    // 0x23d7ac: 0x93ae0034  lbu         $t6, 0x34($sp)
    ctx->pc = 0x23d7acu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
label_23d7b0:
    // 0x23d7b0: 0x258d0010  addiu       $t5, $t4, 0x10
    ctx->pc = 0x23d7b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
label_23d7b4:
    // 0x23d7b4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x23d7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23d7b8:
    // 0x23d7b8: 0xae4d0004  sw          $t5, 0x4($s2)
    ctx->pc = 0x23d7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 13));
label_23d7bc:
    // 0x23d7bc: 0xa3ae0024  sb          $t6, 0x24($sp)
    ctx->pc = 0x23d7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 14));
label_23d7c0:
    // 0x23d7c0: 0xafad0014  sw          $t5, 0x14($sp)
    ctx->pc = 0x23d7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 13));
label_23d7c4:
    // 0x23d7c4: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x23d7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_23d7c8:
    // 0x23d7c8: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x23d7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
label_23d7cc:
    // 0x23d7cc: 0xc08f056  jal         func_23C158
label_23d7d0:
    if (ctx->pc == 0x23D7D0u) {
        ctx->pc = 0x23D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7CCu;
        // 0x23d7d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D7D4u;
        goto label_23d7d4;
    }
    ctx->pc = 0x23D7CCu;
    SET_GPR_U32(ctx, 31, 0x23D7D4u);
    ctx->pc = 0x23D7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D7CCu;
    // 0x23d7d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x23D7CCu, 0x23D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D7D4u;
label_23d7d4:
    // 0x23d7d4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23d7d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23d7d8:
    // 0x23d7d8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x23d7d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_23d7dc:
    // 0x23d7dc: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x23d7dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_23d7e0:
    // 0x23d7e0: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x23d7e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_23d7e4:
    // 0x23d7e4: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x23d7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_23d7e8:
    // 0x23d7e8: 0x3e00008  jr          $ra
label_23d7ec:
    if (ctx->pc == 0x23D7ECu) {
        ctx->pc = 0x23D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7E8u;
        // 0x23d7ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D7F0u;
        goto label_fallthrough_0x23d7e8;
    }
    ctx->pc = 0x23D7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7E8u;
        // 0x23d7ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23d7e8:
    ctx->pc = 0x23D7F0u;
}
