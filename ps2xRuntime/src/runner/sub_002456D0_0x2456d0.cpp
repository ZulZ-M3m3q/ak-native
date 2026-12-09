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

// Function: sub_002456D0
// Address: 0x2456d0 - 0x245768
void sub_002456D0_0x2456d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002456D0_0x2456d0");
#endif

    switch (ctx->pc) {
        case 0x2456d0u: goto label_2456d0;
        case 0x2456d4u: goto label_2456d4;
        case 0x2456d8u: goto label_2456d8;
        case 0x2456dcu: goto label_2456dc;
        case 0x2456e0u: goto label_2456e0;
        case 0x2456e4u: goto label_2456e4;
        case 0x2456e8u: goto label_2456e8;
        case 0x2456ecu: goto label_2456ec;
        case 0x2456f0u: goto label_2456f0;
        case 0x2456f4u: goto label_2456f4;
        case 0x2456f8u: goto label_2456f8;
        case 0x2456fcu: goto label_2456fc;
        case 0x245700u: goto label_245700;
        case 0x245704u: goto label_245704;
        case 0x245708u: goto label_245708;
        case 0x24570cu: goto label_24570c;
        case 0x245710u: goto label_245710;
        case 0x245714u: goto label_245714;
        case 0x245718u: goto label_245718;
        case 0x24571cu: goto label_24571c;
        case 0x245720u: goto label_245720;
        case 0x245724u: goto label_245724;
        case 0x245728u: goto label_245728;
        case 0x24572cu: goto label_24572c;
        case 0x245730u: goto label_245730;
        case 0x245734u: goto label_245734;
        case 0x245738u: goto label_245738;
        case 0x24573cu: goto label_24573c;
        case 0x245740u: goto label_245740;
        case 0x245744u: goto label_245744;
        case 0x245748u: goto label_245748;
        case 0x24574cu: goto label_24574c;
        case 0x245750u: goto label_245750;
        case 0x245754u: goto label_245754;
        case 0x245758u: goto label_245758;
        case 0x24575cu: goto label_24575c;
        case 0x245760u: goto label_245760;
        case 0x245764u: goto label_245764;
        default: break;
    }

    ctx->pc = 0x2456d0u;

label_2456d0:
    // 0x2456d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2456d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2456d4:
    // 0x2456d4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2456d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_2456d8:
    // 0x2456d8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2456d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_2456dc:
    // 0x2456dc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2456dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_2456e0:
    // 0x2456e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2456e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2456e4:
    // 0x2456e4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2456e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_2456e8:
    // 0x2456e8: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x2456e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_2456ec:
    // 0x2456ec: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2456ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2456f0:
    // 0x2456f0: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x2456f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_2456f4:
    // 0x2456f4: 0x40f809  jalr        $v0
label_2456f8:
    if (ctx->pc == 0x2456F8u) {
        ctx->pc = 0x2456F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2456F4u;
        // 0x2456f8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2456FCu;
        goto label_2456fc;
    }
    ctx->pc = 0x2456F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2456FCu);
        ctx->pc = 0x2456F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2456F4u;
        // 0x2456f8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2456F4u, 0x2456FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2456FCu;
label_2456fc:
    // 0x2456fc: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x2456fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_245700:
    // 0x245700: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x245700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_245704:
    // 0x245704: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x245704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_245708:
    // 0x245708: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x245708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_24570c:
    // 0x24570c: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x24570cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_245710:
    // 0x245710: 0x1e0f809  jalr        $t7
label_245714:
    if (ctx->pc == 0x245714u) {
        ctx->pc = 0x245714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245710u;
        // 0x245714: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245718u;
        goto label_245718;
    }
    ctx->pc = 0x245710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245718u);
        ctx->pc = 0x245714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245710u;
        // 0x245714: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245710u, 0x245718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245718u;
label_245718:
    // 0x245718: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x245718u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_24571c:
    // 0x24571c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x24571cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_245720:
    // 0x245720: 0x91edbdb4  lbu         $t5, -0x424C($t7)
    ctx->pc = 0x245720u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_245724:
    // 0x245724: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x245724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_245728:
    // 0x245728: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x245728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_24572c:
    // 0x24572c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x24572cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_245730:
    // 0x245730: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x245730u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_245734:
    // 0x245734: 0xc05bacc  jal         func_16EB30
label_245738:
    if (ctx->pc == 0x245738u) {
        ctx->pc = 0x245738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245734u;
        // 0x245738: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24573Cu;
        goto label_24573c;
    }
    ctx->pc = 0x245734u;
    SET_GPR_U32(ctx, 31, 0x24573Cu);
    ctx->pc = 0x245738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245734u;
    // 0x245738: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EB30u, 0x245734u, 0x24573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24573Cu;
label_24573c:
    // 0x24573c: 0xc08f056  jal         func_23C158
label_245740:
    if (ctx->pc == 0x245740u) {
        ctx->pc = 0x245740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24573Cu;
        // 0x245740: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245744u;
        goto label_245744;
    }
    ctx->pc = 0x24573Cu;
    SET_GPR_U32(ctx, 31, 0x245744u);
    ctx->pc = 0x245740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24573Cu;
    // 0x245740: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x24573Cu, 0x245744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245744u;
label_245744:
    // 0x245744: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x245744u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_245748:
    // 0x245748: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x245748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24574c:
    // 0x24574c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x24574cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_245750:
    // 0x245750: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x245750u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_245754:
    // 0x245754: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x245754u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_245758:
    // 0x245758: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x245758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_24575c:
    // 0x24575c: 0x3e00008  jr          $ra
label_245760:
    if (ctx->pc == 0x245760u) {
        ctx->pc = 0x245760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24575Cu;
        // 0x245760: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245764u;
        goto label_245764;
    }
    ctx->pc = 0x24575Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24575Cu;
        // 0x245760: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24575Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245764u;
label_245764:
    // 0x245764: 0x0  nop
    ctx->pc = 0x245764u;
    // NOP
    ctx->pc = 0x245768u;
}
