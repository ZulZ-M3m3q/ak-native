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

// Function: sub_00132370
// Address: 0x132370 - 0x1323f0
void sub_00132370_0x132370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132370_0x132370");
#endif

    switch (ctx->pc) {
        case 0x132370u: goto label_132370;
        case 0x132374u: goto label_132374;
        case 0x132378u: goto label_132378;
        case 0x13237cu: goto label_13237c;
        case 0x132380u: goto label_132380;
        case 0x132384u: goto label_132384;
        case 0x132388u: goto label_132388;
        case 0x13238cu: goto label_13238c;
        case 0x132390u: goto label_132390;
        case 0x132394u: goto label_132394;
        case 0x132398u: goto label_132398;
        case 0x13239cu: goto label_13239c;
        case 0x1323a0u: goto label_1323a0;
        case 0x1323a4u: goto label_1323a4;
        case 0x1323a8u: goto label_1323a8;
        case 0x1323acu: goto label_1323ac;
        case 0x1323b0u: goto label_1323b0;
        case 0x1323b4u: goto label_1323b4;
        case 0x1323b8u: goto label_1323b8;
        case 0x1323bcu: goto label_1323bc;
        case 0x1323c0u: goto label_1323c0;
        case 0x1323c4u: goto label_1323c4;
        case 0x1323c8u: goto label_1323c8;
        case 0x1323ccu: goto label_1323cc;
        case 0x1323d0u: goto label_1323d0;
        case 0x1323d4u: goto label_1323d4;
        case 0x1323d8u: goto label_1323d8;
        case 0x1323dcu: goto label_1323dc;
        case 0x1323e0u: goto label_1323e0;
        case 0x1323e4u: goto label_1323e4;
        case 0x1323e8u: goto label_1323e8;
        case 0x1323ecu: goto label_1323ec;
        default: break;
    }

    ctx->pc = 0x132370u;

label_132370:
    // 0x132370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_132374:
    // 0x132374: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x132374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_132378:
    // 0x132378: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x132378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13237c:
    // 0x13237c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13237cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_132380:
    // 0x132380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_132384:
    // 0x132384: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
label_132388:
    if (ctx->pc == 0x132388u) {
        ctx->pc = 0x132388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132384u;
        // 0x132388: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13238Cu;
        goto label_13238c;
    }
    ctx->pc = 0x132384u;
    {
        const bool branch_taken_0x132384 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x132388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132384u;
        // 0x132388: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132384) {
            ctx->pc = 0x1323CCu;
            goto label_1323cc;
        }
    }
    ctx->pc = 0x13238Cu;
label_13238c:
    // 0x13238c: 0xc04e254  jal         func_138950
label_132390:
    if (ctx->pc == 0x132390u) {
        ctx->pc = 0x132394u;
        goto label_132394;
    }
    ctx->pc = 0x13238Cu;
    SET_GPR_U32(ctx, 31, 0x132394u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13238Cu, 0x132394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132394u;
label_132394:
    // 0x132394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x132394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132398:
    // 0x132398: 0xc04e37c  jal         func_138DF0
label_13239c:
    if (ctx->pc == 0x13239Cu) {
        ctx->pc = 0x13239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132398u;
        // 0x13239c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1323A0u;
        goto label_1323a0;
    }
    ctx->pc = 0x132398u;
    SET_GPR_U32(ctx, 31, 0x1323A0u);
    ctx->pc = 0x13239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132398u;
    // 0x13239c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x132398u, 0x1323A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1323A0u;
label_1323a0:
    // 0x1323a0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1323a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1323a4:
    // 0x1323a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1323a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1323a8:
    // 0x1323a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1323a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1323ac:
    // 0x1323ac: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1323acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1323b0:
    // 0x1323b0: 0x40f809  jalr        $v0
label_1323b4:
    if (ctx->pc == 0x1323B4u) {
        ctx->pc = 0x1323B8u;
        goto label_1323b8;
    }
    ctx->pc = 0x1323B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1323B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1323B0u, 0x1323B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1323B8u;
label_1323b8:
    // 0x1323b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1323b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1323bc:
    // 0x1323bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1323bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1323c0:
    // 0x1323c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1323c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1323c4:
    // 0x1323c4: 0x3e00008  jr          $ra
label_1323c8:
    if (ctx->pc == 0x1323C8u) {
        ctx->pc = 0x1323C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323C4u;
        // 0x1323c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1323CCu;
        goto label_1323cc;
    }
    ctx->pc = 0x1323C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1323C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323C4u;
        // 0x1323c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1323C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1323CCu;
label_1323cc:
    // 0x1323cc: 0xc04e254  jal         func_138950
label_1323d0:
    if (ctx->pc == 0x1323D0u) {
        ctx->pc = 0x1323D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323CCu;
        // 0x1323d0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1323D4u;
        goto label_1323d4;
    }
    ctx->pc = 0x1323CCu;
    SET_GPR_U32(ctx, 31, 0x1323D4u);
    ctx->pc = 0x1323D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1323CCu;
    // 0x1323d0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1323CCu, 0x1323D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1323D4u;
label_1323d4:
    // 0x1323d4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1323d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1323d8:
    // 0x1323d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1323d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1323dc:
    // 0x1323dc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1323dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_1323e0:
    // 0x1323e0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1323e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1323e4:
    // 0x1323e4: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_1323e8:
    if (ctx->pc == 0x1323E8u) {
        ctx->pc = 0x1323E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323E4u;
        // 0x1323e8: 0x24a5cd48  addiu       $a1, $a1, -0x32B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1323ECu;
        goto label_1323ec;
    }
    ctx->pc = 0x1323E4u;
    {
        const bool branch_taken_0x1323e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1323E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323E4u;
        // 0x1323e8: 0x24a5cd48  addiu       $a1, $a1, -0x32B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1323e4) {
            ctx->pc = 0x1323B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1323b0;
        }
    }
    ctx->pc = 0x1323ECu;
label_1323ec:
    // 0x1323ec: 0x0  nop
    ctx->pc = 0x1323ecu;
    // NOP
    ctx->pc = 0x1323f0u;
}
