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

// Function: sub_0016B700
// Address: 0x16b700 - 0x16b810
void sub_0016B700_0x16b700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B700_0x16b700");
#endif

    switch (ctx->pc) {
        case 0x16b700u: goto label_16b700;
        case 0x16b704u: goto label_16b704;
        case 0x16b708u: goto label_16b708;
        case 0x16b70cu: goto label_16b70c;
        case 0x16b710u: goto label_16b710;
        case 0x16b714u: goto label_16b714;
        case 0x16b718u: goto label_16b718;
        case 0x16b71cu: goto label_16b71c;
        case 0x16b720u: goto label_16b720;
        case 0x16b724u: goto label_16b724;
        case 0x16b728u: goto label_16b728;
        case 0x16b72cu: goto label_16b72c;
        case 0x16b730u: goto label_16b730;
        case 0x16b734u: goto label_16b734;
        case 0x16b738u: goto label_16b738;
        case 0x16b73cu: goto label_16b73c;
        case 0x16b740u: goto label_16b740;
        case 0x16b744u: goto label_16b744;
        case 0x16b748u: goto label_16b748;
        case 0x16b74cu: goto label_16b74c;
        case 0x16b750u: goto label_16b750;
        case 0x16b754u: goto label_16b754;
        case 0x16b758u: goto label_16b758;
        case 0x16b75cu: goto label_16b75c;
        case 0x16b760u: goto label_16b760;
        case 0x16b764u: goto label_16b764;
        case 0x16b768u: goto label_16b768;
        case 0x16b76cu: goto label_16b76c;
        case 0x16b770u: goto label_16b770;
        case 0x16b774u: goto label_16b774;
        case 0x16b778u: goto label_16b778;
        case 0x16b77cu: goto label_16b77c;
        case 0x16b780u: goto label_16b780;
        case 0x16b784u: goto label_16b784;
        case 0x16b788u: goto label_16b788;
        case 0x16b78cu: goto label_16b78c;
        case 0x16b790u: goto label_16b790;
        case 0x16b794u: goto label_16b794;
        case 0x16b798u: goto label_16b798;
        case 0x16b79cu: goto label_16b79c;
        case 0x16b7a0u: goto label_16b7a0;
        case 0x16b7a4u: goto label_16b7a4;
        case 0x16b7a8u: goto label_16b7a8;
        case 0x16b7acu: goto label_16b7ac;
        case 0x16b7b0u: goto label_16b7b0;
        case 0x16b7b4u: goto label_16b7b4;
        case 0x16b7b8u: goto label_16b7b8;
        case 0x16b7bcu: goto label_16b7bc;
        case 0x16b7c0u: goto label_16b7c0;
        case 0x16b7c4u: goto label_16b7c4;
        case 0x16b7c8u: goto label_16b7c8;
        case 0x16b7ccu: goto label_16b7cc;
        case 0x16b7d0u: goto label_16b7d0;
        case 0x16b7d4u: goto label_16b7d4;
        case 0x16b7d8u: goto label_16b7d8;
        case 0x16b7dcu: goto label_16b7dc;
        case 0x16b7e0u: goto label_16b7e0;
        case 0x16b7e4u: goto label_16b7e4;
        case 0x16b7e8u: goto label_16b7e8;
        case 0x16b7ecu: goto label_16b7ec;
        case 0x16b7f0u: goto label_16b7f0;
        case 0x16b7f4u: goto label_16b7f4;
        case 0x16b7f8u: goto label_16b7f8;
        case 0x16b7fcu: goto label_16b7fc;
        case 0x16b800u: goto label_16b800;
        case 0x16b804u: goto label_16b804;
        case 0x16b808u: goto label_16b808;
        case 0x16b80cu: goto label_16b80c;
        default: break;
    }

    ctx->pc = 0x16b700u;

label_16b700:
    // 0x16b700: 0x3e00008  jr          $ra
label_16b704:
    if (ctx->pc == 0x16B704u) {
        ctx->pc = 0x16B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B700u;
        // 0x16b704: 0xa085010c  sb          $a1, 0x10C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 268), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B708u;
        goto label_16b708;
    }
    ctx->pc = 0x16B700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B700u;
        // 0x16b704: 0xa085010c  sb          $a1, 0x10C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 268), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B708u;
label_16b708:
    // 0x16b708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16b708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16b70c:
    // 0x16b70c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16b710:
    // 0x16b710: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16b714:
    // 0x16b714: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x16b714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_16b718:
    // 0x16b718: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16b71c:
    // 0x16b71c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16b71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16b720:
    // 0x16b720: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16b720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16b724:
    // 0x16b724: 0x24910008  addiu       $s1, $a0, 0x8
    ctx->pc = 0x16b724u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_16b728:
    // 0x16b728: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x16b728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_16b72c:
    // 0x16b72c: 0xc4800104  lwc1        $f0, 0x104($a0)
    ctx->pc = 0x16b72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16b730:
    // 0x16b730: 0xae0000fc  sw          $zero, 0xFC($s0)
    ctx->pc = 0x16b730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
label_16b734:
    // 0x16b734: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16b734u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_16b738:
    // 0x16b738: 0xe4800108  swc1        $f0, 0x108($a0)
    ctx->pc = 0x16b738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 264), bits); }
label_16b73c:
    // 0x16b73c: 0xc07ffb0  jal         func_1FFEC0
label_16b740:
    if (ctx->pc == 0x16B740u) {
        ctx->pc = 0x16B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B73Cu;
        // 0x16b740: 0x2484012c  addiu       $a0, $a0, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 300));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B744u;
        goto label_16b744;
    }
    ctx->pc = 0x16B73Cu;
    SET_GPR_U32(ctx, 31, 0x16B744u);
    ctx->pc = 0x16B740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B73Cu;
    // 0x16b740: 0x2484012c  addiu       $a0, $a0, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x16B73Cu, 0x16B744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B744u;
label_16b744:
    // 0x16b744: 0x8e0f00f4  lw          $t7, 0xF4($s0)
    ctx->pc = 0x16b744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
label_16b748:
    // 0x16b748: 0xa200014c  sb          $zero, 0x14C($s0)
    ctx->pc = 0x16b748u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 332), (uint8_t)GPR_U32(ctx, 0));
label_16b74c:
    // 0x16b74c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_16b750:
    if (ctx->pc == 0x16B750u) {
        ctx->pc = 0x16B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B74Cu;
        // 0x16b750: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B754u;
        goto label_16b754;
    }
    ctx->pc = 0x16B74Cu;
    {
        const bool branch_taken_0x16b74c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B74Cu;
        // 0x16b750: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b74c) {
            ctx->pc = 0x16B768u;
            goto label_16b768;
        }
    }
    ctx->pc = 0x16B754u;
label_16b754:
    // 0x16b754: 0x8e0f00dc  lw          $t7, 0xDC($s0)
    ctx->pc = 0x16b754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_16b758:
    // 0x16b758: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16b758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16b75c:
    // 0x16b75c: 0x8dcd0018  lw          $t5, 0x18($t6)
    ctx->pc = 0x16b75cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_16b760:
    // 0x16b760: 0x1a0f809  jalr        $t5
label_16b764:
    if (ctx->pc == 0x16B764u) {
        ctx->pc = 0x16B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B760u;
        // 0x16b764: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B768u;
        goto label_16b768;
    }
    ctx->pc = 0x16B760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x16B768u);
        ctx->pc = 0x16B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B760u;
        // 0x16b764: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B760u, 0x16B768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B768u;
label_16b768:
    // 0x16b768: 0x8e0400dc  lw          $a0, 0xDC($s0)
    ctx->pc = 0x16b768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_16b76c:
    // 0x16b76c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16b76cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b770:
    // 0x16b770: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16b770u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16b774:
    // 0x16b774: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x16b774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_16b778:
    // 0x16b778: 0x1e0f809  jalr        $t7
label_16b77c:
    if (ctx->pc == 0x16B77Cu) {
        ctx->pc = 0x16B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B778u;
        // 0x16b77c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B780u;
        goto label_16b780;
    }
    ctx->pc = 0x16B778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16B780u);
        ctx->pc = 0x16B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B778u;
        // 0x16b77c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B778u, 0x16B780u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B780u;
label_16b780:
    // 0x16b780: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x16b780u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_16b784:
    // 0x16b784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b788:
    // 0x16b788: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x16b788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_16b78c:
    // 0x16b78c: 0xc05af22  jal         func_16BC88
label_16b790:
    if (ctx->pc == 0x16B790u) {
        ctx->pc = 0x16B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B78Cu;
        // 0x16b790: 0x24c6b148  addiu       $a2, $a2, -0x4EB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B794u;
        goto label_16b794;
    }
    ctx->pc = 0x16B78Cu;
    SET_GPR_U32(ctx, 31, 0x16B794u);
    ctx->pc = 0x16B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B78Cu;
    // 0x16b790: 0x24c6b148  addiu       $a2, $a2, -0x4EB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x16B78Cu, 0x16B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B794u;
label_16b794:
    // 0x16b794: 0xae0200f8  sw          $v0, 0xF8($s0)
    ctx->pc = 0x16b794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 2));
label_16b798:
    // 0x16b798: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x16b798u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16b79c:
    // 0x16b79c: 0x8e0b00dc  lw          $t3, 0xDC($s0)
    ctx->pc = 0x16b79cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_16b7a0:
    // 0x16b7a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16b7a4:
    // 0x16b7a4: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x16b7a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_16b7a8:
    // 0x16b7a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16b7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16b7ac:
    // 0x16b7ac: 0x8e0d0040  lw          $t5, 0x40($s0)
    ctx->pc = 0x16b7acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_16b7b0:
    // 0x16b7b0: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x16b7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_16b7b4:
    // 0x16b7b4: 0x8dcf00e0  lw          $t7, 0xE0($t6)
    ctx->pc = 0x16b7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 224)));
label_16b7b8:
    // 0x16b7b8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x16b7b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16b7bc:
    // 0x16b7bc: 0x8d6c0000  lw          $t4, 0x0($t3)
    ctx->pc = 0x16b7bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_16b7c0:
    // 0x16b7c0: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x16b7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16b7c4:
    // 0x16b7c4: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x16b7c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_16b7c8:
    // 0x16b7c8: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x16b7c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_16b7cc:
    // 0x16b7cc: 0x8d820014  lw          $v0, 0x14($t4)
    ctx->pc = 0x16b7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
label_16b7d0:
    // 0x16b7d0: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x16b7d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_16b7d4:
    // 0x16b7d4: 0x40f809  jalr        $v0
label_16b7d8:
    if (ctx->pc == 0x16B7D8u) {
        ctx->pc = 0x16B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B7D4u;
        // 0x16b7d8: 0xee3821  addu        $a3, $a3, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B7DCu;
        goto label_16b7dc;
    }
    ctx->pc = 0x16B7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16B7DCu);
        ctx->pc = 0x16B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B7D4u;
        // 0x16b7d8: 0xee3821  addu        $a3, $a3, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B7D4u, 0x16B7DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B7DCu;
label_16b7dc:
    // 0x16b7dc: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x16b7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_16b7e0:
    // 0x16b7e0: 0xae0200f4  sw          $v0, 0xF4($s0)
    ctx->pc = 0x16b7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 2));
label_16b7e4:
    // 0x16b7e4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_16b7e8:
    if (ctx->pc == 0x16B7E8u) {
        ctx->pc = 0x16B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B7E4u;
        // 0x16b7e8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B7ECu;
        goto label_16b7ec;
    }
    ctx->pc = 0x16B7E4u;
    {
        const bool branch_taken_0x16b7e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B7E4u;
        // 0x16b7e8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b7e4) {
            ctx->pc = 0x16B7FCu;
            goto label_16b7fc;
        }
    }
    ctx->pc = 0x16B7ECu;
label_16b7ec:
    // 0x16b7ec: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x16b7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_16b7f0:
    // 0x16b7f0: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x16b7f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_16b7f4:
    // 0x16b7f4: 0x1c0f809  jalr        $t6
label_16b7f8:
    if (ctx->pc == 0x16B7F8u) {
        ctx->pc = 0x16B7FCu;
        goto label_16b7fc;
    }
    ctx->pc = 0x16B7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16B7FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B7F4u, 0x16B7FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B7FCu;
label_16b7fc:
    // 0x16b7fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b7fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b800:
    // 0x16b800: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b800u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16b804:
    // 0x16b804: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16b804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16b808:
    // 0x16b808: 0x3e00008  jr          $ra
label_16b80c:
    if (ctx->pc == 0x16B80Cu) {
        ctx->pc = 0x16B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B808u;
        // 0x16b80c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B810u;
        goto label_fallthrough_0x16b808;
    }
    ctx->pc = 0x16B808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B808u;
        // 0x16b80c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16b808:
    ctx->pc = 0x16B810u;
}
