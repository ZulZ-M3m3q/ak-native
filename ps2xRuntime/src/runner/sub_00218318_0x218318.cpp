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

// Function: sub_00218318
// Address: 0x218318 - 0x218378
void sub_00218318_0x218318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218318_0x218318");
#endif

    switch (ctx->pc) {
        case 0x218318u: goto label_218318;
        case 0x21831cu: goto label_21831c;
        case 0x218320u: goto label_218320;
        case 0x218324u: goto label_218324;
        case 0x218328u: goto label_218328;
        case 0x21832cu: goto label_21832c;
        case 0x218330u: goto label_218330;
        case 0x218334u: goto label_218334;
        case 0x218338u: goto label_218338;
        case 0x21833cu: goto label_21833c;
        case 0x218340u: goto label_218340;
        case 0x218344u: goto label_218344;
        case 0x218348u: goto label_218348;
        case 0x21834cu: goto label_21834c;
        case 0x218350u: goto label_218350;
        case 0x218354u: goto label_218354;
        case 0x218358u: goto label_218358;
        case 0x21835cu: goto label_21835c;
        case 0x218360u: goto label_218360;
        case 0x218364u: goto label_218364;
        case 0x218368u: goto label_218368;
        case 0x21836cu: goto label_21836c;
        case 0x218370u: goto label_218370;
        case 0x218374u: goto label_218374;
        default: break;
    }

    ctx->pc = 0x218318u;

label_218318:
    // 0x218318: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_21831c:
    // 0x21831c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x21831cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_218320:
    // 0x218320: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x218320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_218324:
    // 0x218324: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x218324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_218328:
    // 0x218328: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_21832c:
    // 0x21832c: 0x14c00010  bnez        $a2, . + 4 + (0x10 << 2)
label_218330:
    if (ctx->pc == 0x218330u) {
        ctx->pc = 0x218330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21832Cu;
        // 0x218330: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218334u;
        goto label_218334;
    }
    ctx->pc = 0x21832Cu;
    {
        const bool branch_taken_0x21832c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x218330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21832Cu;
        // 0x218330: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21832c) {
            ctx->pc = 0x218370u;
            goto label_218370;
        }
    }
    ctx->pc = 0x218334u;
label_218334:
    // 0x218334: 0xc04e254  jal         func_138950
label_218338:
    if (ctx->pc == 0x218338u) {
        ctx->pc = 0x21833Cu;
        goto label_21833c;
    }
    ctx->pc = 0x218334u;
    SET_GPR_U32(ctx, 31, 0x21833Cu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x218334u, 0x21833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21833Cu;
label_21833c:
    // 0x21833c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21833cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218340:
    // 0x218340: 0xc04e37c  jal         func_138DF0
label_218344:
    if (ctx->pc == 0x218344u) {
        ctx->pc = 0x218344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218340u;
        // 0x218344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218348u;
        goto label_218348;
    }
    ctx->pc = 0x218340u;
    SET_GPR_U32(ctx, 31, 0x218348u);
    ctx->pc = 0x218344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218340u;
    // 0x218344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x218340u, 0x218348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218348u;
label_218348:
    // 0x218348: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x218348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_21834c:
    // 0x21834c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21834cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218350:
    // 0x218350: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x218350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_218354:
    // 0x218354: 0x40f809  jalr        $v0
label_218358:
    if (ctx->pc == 0x218358u) {
        ctx->pc = 0x218358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218354u;
        // 0x218358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21835Cu;
        goto label_21835c;
    }
    ctx->pc = 0x218354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21835Cu);
        ctx->pc = 0x218358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218354u;
        // 0x218358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218354u, 0x21835Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21835Cu;
label_21835c:
    // 0x21835c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21835cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_218360:
    // 0x218360: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x218360u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_218364:
    // 0x218364: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_218368:
    // 0x218368: 0x3e00008  jr          $ra
label_21836c:
    if (ctx->pc == 0x21836Cu) {
        ctx->pc = 0x21836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218368u;
        // 0x21836c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218370u;
        goto label_218370;
    }
    ctx->pc = 0x218368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218368u;
        // 0x21836c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218370u;
label_218370:
    // 0x218370: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_218374:
    if (ctx->pc == 0x218374u) {
        ctx->pc = 0x218374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218370u;
        // 0x218374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218378u;
        goto label_fallthrough_0x218370;
    }
    ctx->pc = 0x218370u;
    {
        const bool branch_taken_0x218370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218370u;
        // 0x218374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218370) {
            ctx->pc = 0x21835Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21835c;
        }
    }
label_fallthrough_0x218370:
    ctx->pc = 0x218378u;
}
