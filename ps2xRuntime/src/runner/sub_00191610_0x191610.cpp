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

// Function: sub_00191610
// Address: 0x191610 - 0x191740
void sub_00191610_0x191610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191610_0x191610");
#endif

    switch (ctx->pc) {
        case 0x191660u: goto label_191660;
        case 0x191670u: goto label_191670;
        case 0x1916f8u: goto label_1916f8;
        case 0x191708u: goto label_191708;
        default: break;
    }

    ctx->pc = 0x191610u;

    // 0x191610: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191614: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x191614u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x191618: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x191618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19161c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19161cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x191620: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x191620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x191624: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x191624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x191628: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x191628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19162c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19162cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x191630: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x191630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191634: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x191634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x191638: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x191638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x19163c: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x19163cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191640: 0xac880008  sw          $t0, 0x8($a0)
    ctx->pc = 0x191640u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 8));
    // 0x191644: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x191644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191648: 0xac920014  sw          $s2, 0x14($a0)
    ctx->pc = 0x191648u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 18));
    // 0x19164c: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x19164cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x191650: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x191650u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x191654: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x191654u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x191658: 0xc06463a  jal         func_1918E8
    ctx->pc = 0x191658u;
    SET_GPR_U32(ctx, 31, 0x191660u);
    ctx->pc = 0x19165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191658u;
    // 0x19165c: 0xac800028  sw          $zero, 0x28($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1918E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1918E8u, 0x191658u, 0x191660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191660u;
label_191660:
    // 0x191660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191664: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x191664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191668: 0xc064704  jal         func_191C10
    ctx->pc = 0x191668u;
    SET_GPR_U32(ctx, 31, 0x191670u);
    ctx->pc = 0x19166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191668u;
    // 0x19166c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C10u, 0x191668u, 0x191670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191670u;
label_191670:
    // 0x191670: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x191670u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x191674: 0xfe000030  sd          $zero, 0x30($s0)
    ctx->pc = 0x191674u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 0));
    // 0x191678: 0xae0f004c  sw          $t7, 0x4C($s0)
    ctx->pc = 0x191678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 15));
    // 0x19167c: 0xfe000038  sd          $zero, 0x38($s0)
    ctx->pc = 0x19167cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 0));
    // 0x191680: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x191680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x191684: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x191684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
    // 0x191688: 0xae0f0048  sw          $t7, 0x48($s0)
    ctx->pc = 0x191688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
    // 0x19168c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19168cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x191690: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x191690u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191694: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x191694u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191698: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x191698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19169c: 0x3e00008  jr          $ra
    ctx->pc = 0x19169Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1916A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19169Cu;
        // 0x1916a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19169Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1916A4u;
    // 0x1916a4: 0x0  nop
    ctx->pc = 0x1916a4u;
    // NOP
    // 0x1916a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1916a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1916ac: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x1916acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x1916b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1916b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1916b4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1916b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1916b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1916b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1916bc: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x1916bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x1916c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1916c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1916c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1916c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1916c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1916c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1916cc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1916ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1916d0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1916d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1916d4: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x1916d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1916d8: 0xac880008  sw          $t0, 0x8($a0)
    ctx->pc = 0x1916d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 8));
    // 0x1916dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1916dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1916e0: 0xac920014  sw          $s2, 0x14($a0)
    ctx->pc = 0x1916e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 18));
    // 0x1916e4: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x1916e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x1916e8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1916e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1916ec: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x1916ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x1916f0: 0xc06463a  jal         func_1918E8
    ctx->pc = 0x1916F0u;
    SET_GPR_U32(ctx, 31, 0x1916F8u);
    ctx->pc = 0x1916F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1916F0u;
    // 0x1916f4: 0xac800028  sw          $zero, 0x28($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1918E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1918E8u, 0x1916F0u, 0x1916F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1916F8u;
label_1916f8:
    // 0x1916f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1916f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1916fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1916fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191700: 0xc064704  jal         func_191C10
    ctx->pc = 0x191700u;
    SET_GPR_U32(ctx, 31, 0x191708u);
    ctx->pc = 0x191704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191700u;
    // 0x191704: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C10u, 0x191700u, 0x191708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191708u;
label_191708:
    // 0x191708: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x191708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19170c: 0xfe000030  sd          $zero, 0x30($s0)
    ctx->pc = 0x19170cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 0));
    // 0x191710: 0xae0f004c  sw          $t7, 0x4C($s0)
    ctx->pc = 0x191710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 15));
    // 0x191714: 0xfe000038  sd          $zero, 0x38($s0)
    ctx->pc = 0x191714u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 0));
    // 0x191718: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x191718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x19171c: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x19171cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
    // 0x191720: 0xae0f0048  sw          $t7, 0x48($s0)
    ctx->pc = 0x191720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
    // 0x191724: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x191724u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x191728: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x191728u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19172c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19172cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191730: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x191730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x191734: 0x3e00008  jr          $ra
    ctx->pc = 0x191734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191734u;
        // 0x191738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19173Cu;
    // 0x19173c: 0x0  nop
    ctx->pc = 0x19173cu;
    // NOP
    ctx->pc = 0x191740u;
}
