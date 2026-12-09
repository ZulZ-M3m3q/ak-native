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

// Function: sub_002475E0
// Address: 0x2475e0 - 0x247670
void sub_002475E0_0x2475e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002475E0_0x2475e0");
#endif

    switch (ctx->pc) {
        case 0x2475e0u: goto label_2475e0;
        case 0x2475e4u: goto label_2475e4;
        case 0x2475e8u: goto label_2475e8;
        case 0x2475ecu: goto label_2475ec;
        case 0x2475f0u: goto label_2475f0;
        case 0x2475f4u: goto label_2475f4;
        case 0x2475f8u: goto label_2475f8;
        case 0x2475fcu: goto label_2475fc;
        case 0x247600u: goto label_247600;
        case 0x247604u: goto label_247604;
        case 0x247608u: goto label_247608;
        case 0x24760cu: goto label_24760c;
        case 0x247610u: goto label_247610;
        case 0x247614u: goto label_247614;
        case 0x247618u: goto label_247618;
        case 0x24761cu: goto label_24761c;
        case 0x247620u: goto label_247620;
        case 0x247624u: goto label_247624;
        case 0x247628u: goto label_247628;
        case 0x24762cu: goto label_24762c;
        case 0x247630u: goto label_247630;
        case 0x247634u: goto label_247634;
        case 0x247638u: goto label_247638;
        case 0x24763cu: goto label_24763c;
        case 0x247640u: goto label_247640;
        case 0x247644u: goto label_247644;
        case 0x247648u: goto label_247648;
        case 0x24764cu: goto label_24764c;
        case 0x247650u: goto label_247650;
        case 0x247654u: goto label_247654;
        case 0x247658u: goto label_247658;
        case 0x24765cu: goto label_24765c;
        case 0x247660u: goto label_247660;
        case 0x247664u: goto label_247664;
        case 0x247668u: goto label_247668;
        case 0x24766cu: goto label_24766c;
        default: break;
    }

    ctx->pc = 0x2475e0u;

label_2475e0:
    // 0x2475e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2475e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2475e4:
    // 0x2475e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2475e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_2475e8:
    // 0x2475e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2475e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2475ec:
    // 0x2475ec: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2475ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_2475f0:
    // 0x2475f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2475f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2475f4:
    // 0x2475f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2475f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2475f8:
    // 0x2475f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2475f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2475fc:
    // 0x2475fc: 0xc08f07c  jal         func_23C1F0
label_247600:
    if (ctx->pc == 0x247600u) {
        ctx->pc = 0x247600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475FCu;
        // 0x247600: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247604u;
        goto label_247604;
    }
    ctx->pc = 0x2475FCu;
    SET_GPR_U32(ctx, 31, 0x247604u);
    ctx->pc = 0x247600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2475FCu;
    // 0x247600: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2475FCu, 0x247604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247604u;
label_247604:
    // 0x247604: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247608:
    // 0x247608: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24760c:
    // 0x24760c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24760cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247610:
    // 0x247610: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247614:
    // 0x247614: 0x1e0f809  jalr        $t7
label_247618:
    if (ctx->pc == 0x247618u) {
        ctx->pc = 0x247618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247614u;
        // 0x247618: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24761Cu;
        goto label_24761c;
    }
    ctx->pc = 0x247614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24761Cu);
        ctx->pc = 0x247618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247614u;
        // 0x247618: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247614u, 0x24761Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24761Cu;
label_24761c:
    // 0x24761c: 0xc07cbb2  jal         func_1F2EC8
label_247620:
    if (ctx->pc == 0x247620u) {
        ctx->pc = 0x247620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24761Cu;
        // 0x247620: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x247624u;
        goto label_247624;
    }
    ctx->pc = 0x24761Cu;
    SET_GPR_U32(ctx, 31, 0x247624u);
    ctx->pc = 0x247620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24761Cu;
    // 0x247620: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2EC8u, 0x24761Cu, 0x247624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247624u;
label_247624:
    // 0x247624: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247624u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247628:
    // 0x247628: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x247628u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_24762c:
    // 0x24762c: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x24762cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247630:
    // 0x247630: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x247630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_247634:
    // 0x247634: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x247634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_247638:
    // 0x247638: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x247638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_24763c:
    // 0x24763c: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x24763cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_247640:
    // 0x247640: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x247640u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_247644:
    // 0x247644: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247644u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247648:
    // 0x247648: 0x1c0f809  jalr        $t6
label_24764c:
    if (ctx->pc == 0x24764Cu) {
        ctx->pc = 0x24764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247648u;
        // 0x24764c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247650u;
        goto label_247650;
    }
    ctx->pc = 0x247648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247650u);
        ctx->pc = 0x24764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247648u;
        // 0x24764c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247648u, 0x247650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247650u;
label_247650:
    // 0x247650: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x247650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_247654:
    // 0x247654: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247654u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247658:
    // 0x247658: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247658u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_24765c:
    // 0x24765c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24765cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247660:
    // 0x247660: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x247660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_247664:
    // 0x247664: 0x3e00008  jr          $ra
label_247668:
    if (ctx->pc == 0x247668u) {
        ctx->pc = 0x247668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247664u;
        // 0x247668: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24766Cu;
        goto label_24766c;
    }
    ctx->pc = 0x247664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247664u;
        // 0x247668: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24766Cu;
label_24766c:
    // 0x24766c: 0x0  nop
    ctx->pc = 0x24766cu;
    // NOP
    ctx->pc = 0x247670u;
}
